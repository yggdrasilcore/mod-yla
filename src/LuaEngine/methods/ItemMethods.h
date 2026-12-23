/*
* Copyright (C) 2010 - 2025 Eluna Lua Engine <https://elunaluaengine.github.io/>
* This program is free software licensed under GPL version 3
* Please see the included DOCS/LICENSE.md for more information
*/

#ifndef ITEMMETHODS_H
#define ITEMMETHODS_H

/***
 * Represents an instance of an item in the game world.
 *
 * Inherits all methods from: [Object]
 */
namespace LuaItem
{
    /**
     * Returns 'true' if the [Item] is soulbound, 'false' otherwise
     *
     * @return bool isSoulBound
     */
    int IsSoulBound(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsSoulBound());
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is account bound, 'false' otherwise
     *
     * @return bool isAccountBound
     */
    int IsBoundAccountWide(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsBoundAccountWide());
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is bound to a [Player] by an enchant, 'false' otehrwise
     *
     * @return bool isBoundByEnchant
     */
    int IsBoundByEnchant(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsBoundByEnchant());
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is not bound to the [Player] specified, 'false' otherwise
     *
     * @param [Player] player : the [Player] object to check the item against
     * @return bool isNotBound
     */
    int IsNotBoundToPlayer(lua_State* L, Item* item)
    {
        Player* player = YLA::CHECKOBJ<Player>(L, 2);

        YLA::Push(L, item->IsBindedNotWith(player));
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is locked, 'false' otherwise
     *
     * @return bool isLocked
     */
    int IsLocked(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsLocked());
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is a bag, 'false' otherwise
     *
     * @return bool isBag
     */
    int IsBag(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsBag());
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is a currency token, 'false' otherwise
     *
     * @return bool isCurrencyToken
     */
    int IsCurrencyToken(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsCurrencyToken());
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is a not an empty bag, 'false' otherwise
     *
     * @return bool isNotEmptyBag
     */
    int IsNotEmptyBag(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsNotEmptyBag());
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is broken, 'false' otherwise
     *
     * @return bool isBroken
     */
    int IsBroken(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsBroken());
        return 1;
    }

    /**
     * Returns 'true' if the [Item] can be traded, 'false' otherwise
     *
     * @return bool isTradeable
     */
    int CanBeTraded(lua_State* L, Item* item)
    {
        bool mail = YLA::CHECKVAL<bool>(L, 2, false);
        YLA::Push(L, item->CanBeTraded(mail));
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is currently in a trade window, 'false' otherwise
     *
     * @return bool isInTrade
     */
    int IsInTrade(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsInTrade());
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is currently in a bag, 'false' otherwise
     *
     * @return bool isInBag
     */
    int IsInBag(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsInBag());
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is currently equipped, 'false' otherwise
     *
     * @return bool isEquipped
     */
    int IsEquipped(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsEquipped());
        return 1;
    }

    /**
     * Returns 'true' if the [Item] has the [Quest] specified tied to it, 'false' otherwise
     *
     * @param uint32 questId : the [Quest] id to be checked
     * @return bool hasQuest
     */
    int HasQuest(lua_State* L, Item* item)
    {
        uint32 quest = YLA::CHECKVAL<uint32>(L, 2);
        YLA::Push(L, item->hasQuest(quest));
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is a potion, 'false' otherwise
     *
     * @return bool isPotion
     */
    int IsPotion(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsPotion());
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is a weapon vellum, 'false' otherwise
     *
     * @return bool isWeaponVellum
     */
    int IsWeaponVellum(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsWeaponVellum());
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is an armor vellum, 'false' otherwise
     *
     * @return bool isArmorVellum
     */
    int IsArmorVellum(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsArmorVellum());
        return 1;
    }

    /**
     * Returns 'true' if the [Item] is a conjured consumable, 'false' otherwise
     *
     * @return bool isConjuredConsumable
     */
    int IsConjuredConsumable(lua_State* L, Item* item)
    {
        YLA::Push(L, item->IsConjuredConsumable());
        return 1;
    }

    /*int IsRefundExpired(lua_State* L, Item* item)// TODO: Implement core support
    {
        YLA::Push(L, item->IsRefundExpired());
        return 1;
    }*/

    /**
     * Returns the chat link of the [Item]
     *
     * <pre>
     * enum LocaleConstant
     * {
     *     LOCALE_enUS = 0,
     *     LOCALE_koKR = 1,
     *     LOCALE_frFR = 2,
     *     LOCALE_deDE = 3,
     *     LOCALE_zhCN = 4,
     *     LOCALE_zhTW = 5,
     *     LOCALE_esES = 6,
     *     LOCALE_esMX = 7,
     *     LOCALE_ruRU = 8
     * };
     * </pre>
     *
     * @param [LocaleConstant] locale = DEFAULT_LOCALE : locale to return the [Item]'s name in
     * @return string itemLink
     */
    int GetItemLink(lua_State* L, Item* item)
    {
        uint8 locale = YLA::CHECKVAL<uint8>(L, 2, DEFAULT_LOCALE);
        if (locale >= TOTAL_LOCALES)
            return luaL_argerror(L, 2, "valid LocaleConstant expected");

        const ItemTemplate* temp = item->GetTemplate();
        std::string name = temp->Name1;
        if (ItemLocale const* il = eObjectMgr->GetItemLocale(temp->ItemId))
        {
            ObjectMgr::GetLocaleString(il->Name, static_cast<LocaleConstant>(locale), name);
        }

        if (int32 itemRandPropId = item->GetItemRandomPropertyId())
        {
            std::array<char const*, 16> const* suffix = NULL;
            if (itemRandPropId < 0)
            {
                const ItemRandomSuffixEntry* itemRandEntry = sItemRandomSuffixStore.LookupEntry(-item->GetItemRandomPropertyId());
                if (itemRandEntry)
                    suffix = &itemRandEntry->Name;
            }
            else
            {
                const ItemRandomPropertiesEntry* itemRandEntry = sItemRandomPropertiesStore.LookupEntry(item->GetItemRandomPropertyId());
                if (itemRandEntry)
                    suffix = &itemRandEntry->Name;
            }
            if (suffix)
            {
                const char* suffixName = (*suffix)[(name != temp->Name1) ? locale : uint8(DEFAULT_LOCALE)];
                if (strcmp(suffixName, "") != 0)
                {
                    name += ' ';
                    name += suffixName;
                }
            }
        }

        Player* owner = item->GetOwner();
        std::ostringstream oss;
        oss << "|c" << std::hex << ItemQualityColors[temp->Quality] << std::dec <<
            "|Hitem:" << temp->ItemId << ":" <<
            item->GetEnchantmentId(PERM_ENCHANTMENT_SLOT) << ":" <<
            item->GetEnchantmentId(SOCK_ENCHANTMENT_SLOT) << ":" <<
            item->GetEnchantmentId(SOCK_ENCHANTMENT_SLOT_2) << ":" <<
            item->GetEnchantmentId(SOCK_ENCHANTMENT_SLOT_3) << ":" <<
            item->GetEnchantmentId(BONUS_ENCHANTMENT_SLOT) << ":" <<
            item->GetItemRandomPropertyId() << ":" << item->GetItemSuffixFactor() << ":" <<
            (uint32)(owner ? owner->GetLevel() : 0) << "|h[" << name << "]|h|r";

        YLA::Push(L, oss.str());
        return 1;
    }

    /**
     * Returns the GUID of the [Player] who owns the specified [Item].
     *
     * @param [Item] item
     * @return uint64 ownerGUID
     */
    int GetOwnerGUID(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetOwnerGUID());
        return 1;
    }

    /**
     * Returns the [Player] who currently owns the [Item]
     *
     * @return [Player] player : the [Player] who owns the [Item]
     */
    int GetOwner(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetOwner());
        return 1;
    }

    /**
     * Returns the [Item]s stack count
     *
     * @return uint32 count
     */
    int GetCount(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetCount());
        return 1;
    }

    /**
     * Returns the [Item]s max stack count
     *
     * @return uint32 maxCount
     */
    int GetMaxStackCount(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetMaxStackCount());
        return 1;
    }

    /**
     * Returns the [Item]s current slot
     *
     * @return uint8 slot
     */
    int GetSlot(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetSlot());
        return 1;
    }

    /**
     * Returns the [Item]s current bag slot
     *
     * @return uint8 bagSlot
     */
    int GetBagSlot(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetBagSlot());
        return 1;
    }

    /**
     * Returns the [Item]s enchantment ID by enchant slot specified
     *
     * @param [EnchantmentSlot] enchantSlot : the enchant slot specified
     * @return uint32 enchantId : the id of the enchant slot specified
     */
    int GetEnchantmentId(lua_State* L, Item* item)
    {
        uint32 enchant_slot = YLA::CHECKVAL<uint32>(L, 2);

        if (enchant_slot >= MAX_INSPECTED_ENCHANTMENT_SLOT)
            return luaL_argerror(L, 2, "valid EnchantmentSlot expected");

        YLA::Push(L, item->GetEnchantmentId(EnchantmentSlot(enchant_slot)));
        return 1;
    }

    /**
     * Returns the [Item]s enchantment duration by enchant slot specified
     *
     * @param [EnchantmentSlot] enchantSlot : the enchant slot specified
     * @return uint32 duration
     */
    int GetEnchantmentDuration(lua_State* L, Item* item)
    {
        uint32 enchant_slot = YLA::CHECKVAL<uint32>(L, 2);

        if (enchant_slot >= MAX_ENCHANTMENT_SLOT)
            return luaL_argerror(L, 2, "valid EnchantmentSlot expected");

        YLA::Push(L, item->GetEnchantmentDuration(EnchantmentSlot(enchant_slot)));
        return 1;
    }

    /**
     * Returns the [Item]s enchantment charges by enchant slot specified
     *
     * @param [EnchantmentSlot] enchantSlot : the enchant slot specified
     * @return uint32 charges
     */
    int GetEnchantmentCharges(lua_State* L, Item* item)
    {
        uint32 enchant_slot = YLA::CHECKVAL<uint32>(L, 2);

        if (enchant_slot >= MAX_ENCHANTMENT_SLOT)
            return luaL_argerror(L, 2, "valid EnchantmentSlot expected");

        YLA::Push(L, item->GetEnchantmentCharges(EnchantmentSlot(enchant_slot)));
        return 1;
    }

    /**
     * Returns the actual random property/suffix ID applied to this [Item].
     * Positive values are random properties, negative values are random suffixes.
     *
     * @return int32 randomPropertyId
     */
    int GetRandomPropertyId(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetItemRandomPropertyId());
        return 1;
    }

    /**
     * Returns the suffix factor (property seed) applied to this [Item].
     *
     * @return uint32 suffixFactor
     */
    int GetSuffixFactor(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetItemSuffixFactor());
        return 1;
    }

    /**
     * Returns the spell ID tied to the [Item] by spell index
     *
     * @param uint32 spellIndex : the spell index specified
     * @return uint32 spellId : the id of the spell
     */
    int GetSpellId(lua_State* L, Item* item)
    {
        uint32 index = YLA::CHECKVAL<uint32>(L, 2);
        if (index >= MAX_ITEM_PROTO_SPELLS)
            return luaL_argerror(L, 2, "valid SpellIndex expected");

        YLA::Push(L, item->GetTemplate()->Spells[index].SpellId);
        return 1;
    }

    /**
     * Returns the spell trigger tied to the [Item] by spell index
     *
     * @param uint32 spellIndex : the spell index specified
     * @return uint32 spellTrigger : the spell trigger of the specified index
     */
    int GetSpellTrigger(lua_State* L, Item* item)
    {
        uint32 index = YLA::CHECKVAL<uint32>(L, 2);
        if (index >= MAX_ITEM_PROTO_SPELLS)
            return luaL_argerror(L, 2, "valid SpellIndex expected");

        YLA::Push(L, item->GetTemplate()->Spells[index].SpellTrigger);
        return 1;
    }

    /**
     * Returns class of the [Item]
     *
     * @return uint32 class
     */
    int GetClass(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->Class);
        return 1;
    }

    /**
     * Returns subclass of the [Item]
     *
     * @return uint32 subClass
     */
    int GetSubClass(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->SubClass);
        return 1;
    }

    /**
     * Returns the name of the [Item]
     *
     * @return string name
     */
    int GetName(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->Name1);
        return 1;
    }

    /**
     * Returns the display ID of the [Item]
     *
     * @return uint32 displayId
     */
    int GetDisplayId(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->DisplayInfoID);
        return 1;
    }

    /**
     * Returns the quality of the [Item]
     *
     * @return uint32 quality
     */
    int GetQuality(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->Quality);
        return 1;
    }

    /**
     * Returns the default purchase count of the [Item]
     *
     * @return uint32 count
     */
    int GetBuyCount(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->BuyCount);
        return 1;
    }

    /**
     * Returns the purchase price of the [Item]
     *
     * @return uint32 price
     */
    int GetBuyPrice(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->BuyPrice);
        return 1;
    }

    /**
     * Returns the sell price of the [Item]
     *
     * @return uint32 price
     */
    int GetSellPrice(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->SellPrice);
        return 1;
    }

    /**
     * Returns the inventory type of the [Item]
     *
     * @return uint32 inventoryType
     */
    int GetInventoryType(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->InventoryType);
        return 1;
    }

    /**
     * Returns the [Player] classes allowed to use this [Item]
     *
     * @return uint32 allowableClass
     */
    int GetAllowableClass(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->AllowableClass);
        return 1;
    }

    /**
     * Returns the [Player] races allowed to use this [Item]
     *
     * @return uint32 allowableRace
     */
    int GetAllowableRace(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->AllowableRace);
        return 1;
    }

    /**
     * Returns the [Item]s level
     *
     * @return uint32 itemLevel
     */
    int GetItemLevel(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->ItemLevel);
        return 1;
    }

    /**
     * Returns the minimum level required to use this [Item]
     *
     * @return uint32 requiredLevel
     */
    int GetRequiredLevel(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->RequiredLevel);
        return 1;
    }

    /**
     * Returns the number of stat entries defined on the [Item]'s [ItemTemplate].  This reflects how many stat slots (e.g., Strength, Stamina, etc.) are defined for the item.
     *
     * @param [Item] item
     * @return uint32 statsCount
     */
    int GetStatsCount(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->StatsCount);
        return 1;
    }

    /**
     * Returns the random property ID of this [Item]
     *
     * @return uint32 randomPropertyId
     */
    int GetRandomProperty(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->RandomProperty);
        return 1;
    }

    /**
     * Returns the random suffix ID of the specified [Item].  This corresponds to the `RandomSuffix` field from the item's [ItemTemplate], which controls the applied suffix (e.g., "of the Bear", "of the Eagle").
     *
     * @param [Item] item
     * @return uint32 randomSuffixId
     */
    int GetRandomSuffix(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->RandomSuffix);
        return 1;
    }

    /**
     * Returns the item set ID of this [Item]
     *
     * @return uint32 itemSetId
     */
    int GetItemSet(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate()->ItemSet);
        return 1;
    }

    /**
     * Returns the bag size of this [Item], 0 if [Item] is not a bag
     *
     * @return uint32 bagSize
     */
    int GetBagSize(lua_State* L, Item* item)
    {
        if (Bag* bag = item->ToBag())
            YLA::Push(L, bag->GetBagSize());
        else
            YLA::Push(L, 0);
        return 1;
    }

    /**
     * Returns the [ItemTemplate] for this [Item].
     *
     * @return [ItemTemplate] itemTemplate
     */
    int GetItemTemplate(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetTemplate());
        return 1;
    }

    /**
     * Sets the [Player] specified as the owner of the [Item]
     *
     * @param [Player] player : the [Player] specified
     */
    int SetOwner(lua_State* L, Item* item)
    {
        Player* player = YLA::CHECKOBJ<Player>(L, 2);
        item->SetOwnerGUID(player->GET_GUID());
        return 0;
    }

    /**
     * Sets the binding of the [Item] to 'true' or 'false'
     *
     * @param bool setBinding
     */
    int SetBinding(lua_State* L, Item* item)
    {
        bool soulbound = YLA::CHECKVAL<bool>(L, 2);

        item->SetBinding(soulbound);
        item->SetState(ITEM_CHANGED, item->GetOwner());

        return 0;
    }

    /**
     * Sets the stack count of the [Item]
     *
     * @param uint32 count
     */
    int SetCount(lua_State* L, Item* item)
    {
        uint32 count = YLA::CHECKVAL<uint32>(L, 2);
        item->SetCount(count);
        return 0;
    }

    /**
     * Returns the text of the [Item].
     *
     * @return string text
     */
    int GetText(lua_State* L, Item* item)
    {
        YLA::Push(L, item->GetText());
        return 1;
    }

    /**
     * Sets the text of the [Item].
     *
     * @param string text : empty text removes the readable flag
     * @param bool readable = true : whether the client should be able to read the text
     */
    int SetText(lua_State* L, Item* item)
    {
        std::string text = YLA::CHECKVAL<std::string>(L, 2);
        bool readable = YLA::CHECKVAL<bool>(L, 3, true);
        item->SetText(text);

        if (readable && !text.empty())
            item->SetFlag(ITEM_FIELD_FLAGS, ITEM_FIELD_FLAG_READABLE);
        else
            item->RemoveFlag(ITEM_FIELD_FLAGS, ITEM_FIELD_FLAG_READABLE);

        if (Player* owner = item->GetOwner())
            item->SetState(ITEM_CHANGED, owner);

        return 0;
    }

    /**
     * Marks the [Item] as a wrapped gift from the [Player].
     *
     * @param [Player] player : sender shown by the client as the gift creator
     */
    int SetGiftCreator(lua_State* L, Item* item)
    {
        Player* player = YLA::CHECKOBJ<Player>(L, 2);

        item->SetGuidValue(ITEM_FIELD_GIFTCREATOR, player->GET_GUID());
        item->SetFlag(ITEM_FIELD_FLAGS, ITEM_FIELD_FLAG_WRAPPED);
        item->SetState(ITEM_CHANGED, player);

        return 0;
    }

    /**
     * Sets the specified enchantment of the [Item] to the specified slot
     *
     * @param uint32 enchantId : the ID of the enchant to be applied
     * @param uint32 enchantSlot : the slot for the enchant to be applied to
     * @return bool enchantmentSuccess : if enchantment is successfully set to specified slot, returns 'true', otherwise 'false'
     */
    int SetEnchantment(lua_State* L, Item* item)
    {
        Player* owner = item->GetOwner();
        if (!owner)
        {
            YLA::Push(L, false);
            return 1;
        }

        uint32 enchant = YLA::CHECKVAL<uint32>(L, 2);
        if (!sSpellItemEnchantmentStore.LookupEntry(enchant))
        {
            YLA::Push(L, false);
            return 1;
        }

        EnchantmentSlot slot = (EnchantmentSlot)YLA::CHECKVAL<uint32>(L, 3);
        if (slot >= MAX_INSPECTED_ENCHANTMENT_SLOT)
            return luaL_argerror(L, 2, "valid EnchantmentSlot expected");

        bool equipped = item->IsEquipped() && owner->GetItemByPos(item->GetBagSlot(), item->GetSlot()) == item;

        if (equipped)
            owner->ApplyEnchantment(item, slot, false);

        item->SetEnchantment(slot, enchant, 0, 0);

        if (equipped)
            owner->ApplyEnchantment(item, slot, true);

        YLA::Push(L, true);
        return 1;
    }

    /**
     * Sets the duration of the specified enchantment slot of the [Item].
     *
     * @param [EnchantmentSlot] enchantSlot : the enchant slot to modify
     * @param uint32 duration : duration in milliseconds
     */
    int SetEnchantmentDuration(lua_State* L, Item* item)
    {
        EnchantmentSlot slot = (EnchantmentSlot)YLA::CHECKVAL<uint32>(L, 2);
        if (slot >= MAX_ENCHANTMENT_SLOT)
            return luaL_argerror(L, 2, "valid EnchantmentSlot expected");

        uint32 duration = YLA::CHECKVAL<uint32>(L, 3);
        item->SetEnchantmentDuration(slot, duration, item->GetOwner());
        return 0;
    }

    /**
     * Sets the charges of the specified enchantment slot of the [Item].
     *
     * @param [EnchantmentSlot] enchantSlot : the enchant slot to modify
     * @param uint32 charges : number of charges
     */
    int SetEnchantmentCharges(lua_State* L, Item* item)
    {
        EnchantmentSlot slot = (EnchantmentSlot)YLA::CHECKVAL<uint32>(L, 2);
        if (slot >= MAX_ENCHANTMENT_SLOT)
            return luaL_argerror(L, 2, "valid EnchantmentSlot expected");

        uint32 charges = YLA::CHECKVAL<uint32>(L, 3);
        item->SetEnchantmentCharges(slot, charges);
        return 0;
    }

    /**
     * Sockets a gem (by gem item entry) into the specified socket of the [Item].
     *
     * The gem's `GemProperties.dbc` spell item enchantment is applied to the matching
     * socket enchantment slot (0, 1 or 2).
     *
     * @param uint32 gemEntry : entry of the gem item
     * @param uint32 socketIndex = 0 : socket index (0-2)
     * @return bool success : 'true' if the gem was socketed, otherwise 'false'
     */
    int SetGem(lua_State* L, Item* item)
    {
        uint32 gemEntry = YLA::CHECKVAL<uint32>(L, 2);
        uint32 socketIndex = YLA::CHECKVAL<uint32>(L, 3, 0);

        if (socketIndex >= MAX_GEM_SOCKETS)
            return luaL_argerror(L, 3, "valid socket index expected");

        ItemTemplate const* gemProto = sObjectMgr->GetItemTemplate(gemEntry);
        if (!gemProto || !gemProto->GemProperties)
        {
            YLA::Push(L, false);
            return 1;
        }

        GemPropertiesEntry const* gem = sGemPropertiesStore.LookupEntry(gemProto->GemProperties);
        if (!gem || !gem->spellitemenchantement || !sSpellItemEnchantmentStore.LookupEntry(gem->spellitemenchantement))
        {
            YLA::Push(L, false);
            return 1;
        }

        EnchantmentSlot slot = EnchantmentSlot(SOCK_ENCHANTMENT_SLOT + socketIndex);
        Player* owner = item->GetOwner();
        if (!owner)
        {
            YLA::Push(L, false);
            return 1;
        }

        bool equipped = item->IsEquipped() && owner->GetItemByPos(item->GetBagSlot(), item->GetSlot()) == item;

        if (equipped)
            owner->ApplyEnchantment(item, slot, false);

        item->SetEnchantment(slot, gem->spellitemenchantement, 0, 0);

        if (equipped)
            owner->ApplyEnchantment(item, slot, true);

        if (owner)
            item->SendUpdateSockets();

        YLA::Push(L, true);
        return 1;
    }

    /**
     * Applies a random property or suffix to the [Item].
     *
     * Positive IDs are random properties, negative IDs are random suffixes.
     *
     * @param int32 randomPropertyId : random property/suffix ID to apply
     */
    int SetRandomEnchant(lua_State* L, Item* item)
    {
        int32 randomPropertyId = YLA::CHECKVAL<int32>(L, 2);
        Player* owner = item->GetOwner();
        bool equipped = owner && item->IsEquipped() && owner->GetItemByPos(item->GetBagSlot(), item->GetSlot()) == item;

        if (equipped)
            owner->ApplyEnchantment(item, false);

        item->SetItemRandomProperties(randomPropertyId);

        if (equipped)
            owner->ApplyEnchantment(item, true);

        return 0;
    }

    /**
     * Sets the random properties for the [Item] from a given random property ID.
     *
     * @param uint32 randomPropId : The ID of the random property to be applied.
     */
    int SetRandomProperty(lua_State* L, Item* item)
    {
        uint32 randomPropId = YLA::CHECKVAL<uint32>(L, 2);
        item->SetItemRandomProperties(randomPropId);
        return 0;
    }

    /**
     * Sets the random suffix for the [Item] from a given random suffix ID.
     *
     * @param uint32 randomSuffixId : The ID of the random suffix to be applied.
     */
    int SetRandomSuffix(lua_State* L, Item* item)
    {
        uint32 randomPropId = YLA::CHECKVAL<uint32>(L, 2);
        item->SetItemRandomProperties(-randomPropId);
        return 0;
    }


    /* OTHER */
    /**
     * Removes an enchant from the [Item] by the specified slot
     *
     * @param uint32 enchantSlot : the slot for the enchant to be removed from
     * @return bool enchantmentRemoved : if enchantment is successfully removed from specified slot, returns 'true', otherwise 'false'
     */
    int ClearEnchantment(lua_State* L, Item* item)
    {
        Player* owner = item->GetOwner();
        if (!owner)
        {
            YLA::Push(L, false);
            return 1;
        }

        EnchantmentSlot slot = (EnchantmentSlot)YLA::CHECKVAL<uint32>(L, 2);
        if (slot >= MAX_INSPECTED_ENCHANTMENT_SLOT)
            return luaL_argerror(L, 2, "valid EnchantmentSlot expected");

        if (!item->GetEnchantmentId(slot))
        {
            YLA::Push(L, false);
            return 1;
        }

        owner->ApplyEnchantment(item, slot, false);
        item->ClearEnchantment(slot);
        YLA::Push(L, true);
        return 1;
    }

    /**
     * Saves the [Item] to the database
     */
    int SaveToDB(lua_State* /*L*/, Item* item)
    {
        CharacterDatabaseTransaction trans = CharacterDatabaseTransaction(nullptr);
        item->SaveToDB(trans);
        return 0;
    }
};
#endif
