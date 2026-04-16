_Part 1 of 3_ | [Next part](CHIDKeyboard_CHIDKeyboard_0x44c2c0_2.md)

---

# Function: `CHIDKeyboard`

> **Qualified Name:** `CHIDKeyboard::CHIDKeyboard`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44c2c0` |
| **Signature** | `void CHIDKeyboard(CHIDKeyboard * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4125 |
| **Body Range** | `0x44c2c0` .. `0x450333` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:24
DWARF DIE: 2b43b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CHIDKeyboard(CHIDKeyboard * this, char * pszIconSprite)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x44c2c0
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void CHIDKeyboard(CHIDKeyboard * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CHID @ 0x3227f0 | CHID
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: LoadTextureDB @ 0x31d350 | CTouchInterface
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 * CALLEE: UnloadTextureDB @ 0x328ae0 | CTouchInterface
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: KeyPair * | KeyPair
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: QueuedText * | QueuedText
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: char * | char
 */

/* HIDKeyboard.cpp:24
   DWARF DIE: 2b43b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CHIDKeyboard(CHIDKeyboard * this, char * pszIconSprite) */

void __thiscall CHIDKeyboard::CHIDKeyboard(CHIDKeyboard *this,char *pszIconSprite)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  KeyPair *pKVar4;
  KeyPair *pKVar5;
  TextureDatabaseRuntime *pMobileDB;
  long lVar6;
  QueuedText *pQVar7;
  uint uVar8;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  CHID::CHID(&this->super_CHID);
  (this->m_Mappings).numAlloced = 0;
  (this->m_Mappings).numEntries = 0;
  (this->m_Mappings).dataPtr = (KeyboardButtonMapping *)0x0;
  (this->super_CHID)._vptr_CHID = (_func_int **)&PTR_InternalImplements_00925880;
  CSprite2d::CSprite2d(&this->m_Sprite);
  pQVar7 = this->m_QueuedText;
  do {
                    /* Begin: inline void QueuedText(QueuedText * this) */
    pQVar7->m_Mapping = ~HID_MAPPING_UNKNOWN;
    pQVar7->m_bNegated = false;
    pQVar7->m_fHeight = 0.0;
    pQVar7->m_nAlpha = 0;
    pQVar7->m_fX = 0.0;
    pQVar7->m_fY = 0.0;
    pQVar7 = pQVar7 + 1;
  } while (pQVar7 != (QueuedText *)&this->field_0x984);
  this->m_nNumTextQueued = 0;
                    /* Begin: inline void Clear(OSArray<KeyPair> * this) */
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item)
                       Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  m_KeyPairs.numEntries = 0;
  if (m_KeyPairs.numAlloced == 0) {
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc(0x30);
    if (m_KeyPairs.dataPtr == (KeyPair *)0x0) {
      uVar8 = 0;
    }
    else {
      free(m_KeyPairs.dataPtr);
      uVar8 = m_KeyPairs.numEntries;
    }
    m_KeyPairs.numAlloced = 4;
    m_KeyPairs.dataPtr = pKVar5;
  }
  else {
    uVar8 = 0;
  }
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"ESC",4);
  pKVar5->m_key = KK_ESCAPE;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item)
                       Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar8 = m_KeyPairs.numEntries + 1;
  uVar1 = m_KeyPairs.numEntries + 2;
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'F';
  pKVar5->m_szTag[5] = '1';
  pKVar5->m_szTag[6] = '\0';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_F1;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item)
                       Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar8 = m_KeyPairs.numEntries + 1;
  uVar1 = m_KeyPairs.numEntries + 2;
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'F';
  pKVar5->m_szTag[5] = '2';
  pKVar5->m_szTag[6] = '\0';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_F2;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item)
                       Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar8 = m_KeyPairs.numEntries + 1;
  uVar1 = m_KeyPairs.numEntries + 2;
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'F';
  pKVar5->m_szTag[5] = '3';
  pKVar5->m_szTag[6] = '\0';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_F3;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item)
                       Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar8 = m_KeyPairs.numEntries + 1;
  uVar1 = m_KeyPairs.numEntries + 2;
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'F';
  pKVar5->m_szTag[5] = '4';
  pKVar5->m_szTag[6] = '\0';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_F4;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item)
                       Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar8 = m_KeyPairs.numEntries + 1;
  uVar1 = m_KeyPairs.numEntries + 2;
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'F';
  pKVar5->m_szTag[5] = '5';
  pKVar5->m_szTag[6] = '\0';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_F5;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item)
                       Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar8 = m_KeyPairs.numEntries + 1;
  uVar1 = m_KeyPairs.numEntries + 2;
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'F';
  pKVar5->m_szTag[5] = '6';
  pKVar5->m_szTag[6] = '\0';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_F6;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item)
                       Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar8 = m_KeyPairs.numEntries + 1;
  uVar1 = m_KeyPairs.numEntries + 2;
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'F';
  pKVar5->m_szTag[5] = '7';
  pKVar5->m_szTag[6] = '\0';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_F7;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item)
                       Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar8 = m_KeyPairs.numEntries + 1;
  uVar1 = m_KeyPairs.numEntries + 2;
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'F';
  pKVar5->m_szTag[5] = '8';
  pKVar5->m_szTag[6] = '\0';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_F8;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item)
                       Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar8 = m_KeyPairs.numEntries + 1;
  uVar1 = m_KeyPairs.numEntries + 2;
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'F';
  pKVar5->m_szTag[5] = '9';
  pKVar5->m_szTag[6] = '\0';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_F9;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"F10",4);
  pKVar5->m_key = KK_F10;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"F11",4);
  pKVar5->m_key = KK_F11;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"F12",4);
  pKVar5->m_key = KK_F12;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"TLD",4);
  pKVar5->m_key = KK_TILDE;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = '0';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'D';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_0;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = '1';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'D';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_1;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = '2';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'D';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_2;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = '3';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'D';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_3;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = '4';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'D';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_4;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = '5';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'D';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_5;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = '6';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'D';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_6;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = '7';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'D';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_7;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = '8';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'D';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_8;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = '9';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'D';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_9;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"MNS",4);
  pKVar5->m_key = KK_MINUS;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"EQS",4);
  pKVar5->m_key = KK_EQUALS;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"BSP",4);
  pKVar5->m_key = KK_BACKSPACE;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"TAB",4);
  pKVar5->m_key = KK_TAB;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'Q';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'B';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_Q;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'W';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'B';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_W;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'E';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'B';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_E;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'R';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'B';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_R;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'T';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'B';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_T;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'Y';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'B';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_Y;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'U';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'B';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_U;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'I';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'B';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_I;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'O';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'B';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_O;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'P';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'B';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_P;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"LBK",4);
  pKVar5->m_key = KK_LEFTBRACKET;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"RBK",4);
  pKVar5->m_key = KK_RIGHTBRACKET;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"BSH",4);
  pKVar5->m_key = KK_BACKSLASH;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"CPL",4);
  pKVar5->m_key = KK_CAPSLOCK;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'A';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'L';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_A;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'S';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'L';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_S;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'D';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'L';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_D;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'F';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'L';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_F;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'G';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'L';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_G;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'H';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'L';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_H;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'J';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'L';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_J;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'K';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'L';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_K;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'L';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'L';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_L;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"SEM",4);
  pKVar5->m_key = KK_SEMICOLON;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"APO",4);
  pKVar5->m_key = KK_APOSTROPHE;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"ETR",4);
  pKVar5->m_key = KK_ENTER;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"LSH",4);
  pKVar5->m_key = KK_LEFTSHIFT;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'Z';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'H';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_Z;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'X';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'H';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_X;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'C';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'H';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_C;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'V';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'H';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_V;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'B';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'H';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_B;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'N';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'H';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_N;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  pKVar5->m_szTag[4] = 'M';
  pKVar5->m_szTag[5] = '\0';
  pKVar5->m_szTag[6] = 'H';
  pKVar5->m_szTag[7] = '\0';
  pKVar5->m_key = KK_M;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"CMA",4);
  pKVar5->m_key = KK_COMMA;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"PER",4);
  pKVar5->m_key = KK_PERIOD;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"FSL",4);
  pKVar5->m_key = KK_FORWARDSLASH;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"RSH",4);
  pKVar5->m_key = KK_RIGHTSHIFT;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"LCT",4);
  pKVar5->m_key = KK_LEFTCONTROL;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"LAL",4);
  pKVar5->m_key = KK_LEFTALT;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"SPC",4);
  pKVar5->m_key = KK_SPACE;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"RAL",4);
  pKVar5->m_key = KK_RIGHTALT;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"RCT",4);
  pKVar5->m_key = KK_RIGHTCONTROL;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"PSC",4);
  pKVar5->m_key = KK_PRINTSCREEN;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"PAU",4);
  pKVar5->m_key = KK_PAUSE;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"INS",4);
  pKVar5->m_key = KK_INSERT;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"DEL",4);
  pKVar5->m_key = KK_DELETE;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"HOM",4);
  pKVar5->m_key = KK_HOME;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"END",4);
  pKVar5->m_key = KK_END;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"PUP",4);
  pKVar5->m_key = KK_PAGEUP;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"PDN",4);
  pKVar5->m_key = KK_PAGEDOWN;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"ARU",4);
  pKVar5->m_key = KK_ARROWUP;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"ARD",4);
  pKVar5->m_key = KK_ARROWDOWN;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"ARL",4);
  pKVar5->m_key = KK_ARROWLEFT;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"ARR",4);
  pKVar5->m_key = KK_ARROWRIGHT;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"DIV",4);
  pKVar5->m_key = KK_NPDIVIDE;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"MUL",4);
  pKVar5->m_key = KK_NPMULTIPLY;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"MIN",4);
  pKVar5->m_key = KK_NPMINUS;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"NM7",4);
  pKVar5->m_key = KK_NP7;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"NM8",4);
  pKVar5->m_key = KK_NP8;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"NM9",4);
  pKVar5->m_key = KK_NP9;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"PLS",4);
  pKVar5->m_key = KK_PLUS;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"NM4",4);
  pKVar5->m_key = KK_NP4;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"NM5",4);
  pKVar5->m_key = KK_NP5;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"NM6",4);
  pKVar5->m_key = KK_NP6;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"NM1",4);
  pKVar5->m_key = KK_NP1;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"NM2",4);
  pKVar5->m_key = KK_NP2;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"NM3",4);
  pKVar5->m_key = KK_NP3;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
                    /* Begin: inline void KeyPair(KeyPair * this, OSKeyboardKey key, char * pszTag)
                        */
  builtin_strncpy(pKVar5->m_szTag + 4,"NM0",4);
  pKVar5->m_key = KK_NP0;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  uVar8 = m_KeyPairs.numEntries + 1;
                    /* Begin: inline uint Add(OSArray<KeyPair> * this, KeyPair * Item) */
  uVar1 = m_KeyPairs.numEntries + 2;
                    /* Begin: inline void CheckSize(OSArray<KeyPair> * this, uint neededSize) */
  uVar2 = m_KeyPairs.numAlloced;
  m_KeyPairs.numEntries = uVar8;
  pKVar5 = m_KeyPairs.dataPtr;
  if (m_KeyPairs.numAlloced < uVar1) {
    uVar2 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyPair> * this, uint newSize)
                       Unresolved local var: KeyPair * newPtr@[???] */
    pKVar5 = malloc((ulong)uVar2 * 0xc);
    pKVar4 = m_KeyPairs.dataPtr;
    if (m_KeyPairs.dataPtr != (KeyPair *)0x0) {
      memcpy(pKVar5,m_KeyPairs.dataPtr,(ulong)uVar8 * 0xc);
      free(pKVar4);
      uVar8 = m_KeyPairs.numEntries;
    }
  }
  m_KeyPairs.dataPtr = pKVar5;
  m_KeyPairs.numAlloced = uVar2;
  pKVar5 = m_KeyPairs.dataPtr + uVar8;
  builtin_strncpy(pKVar5->m_szTag + 4,"NPR",4);
  pKVar5->m_key = KK_NPPERIOD;
  builtin_strncpy(pKVar5->m_szTag,"KEY_",4);
  m_KeyPairs.numEntries = m_KeyPairs.numEntries + 1;
  if (pszIconSprite != (char *)0x0) {
                    /* Begin: lexical_block_199
                       Unresolved local var: TextureDatabaseRuntime * pMobileDB@[???] */
    pMobileDB = CTouchInterface::LoadTextureDB();
    CSprite2d::SetTexture(&this->m_Sprite,pszIconSprite);
    CTouchInterface::UnloadTextureDB(pMobileDB);
  }
  if (*(long *)(lVar3 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44c2dc` | **CALLOTHER** | `(unique, 0x10000a83, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x44c2e0` | **INT_ADD** | `(unique, 0x10007702, 8)` | `(unique, 0x10000a83, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x44c2e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x44c2e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10007702, 8)` | Type cast without changing bit representation |
| 4 | `0x44c2f0` | **CALL** | `` | `(ram, 0x3227f0, 8), (unique, 0x1000770a, 8)` | Direct function call |
| 5 | `0x44c2f0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x44c2f0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x44c2f0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x44c2f0` | **PTRSUB** | `(unique, 0x1000770a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x44c2fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x44c304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f7a, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x44c304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x44c304` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x44c304` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x44c304` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x44c304` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x44c304` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x44c304` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x44c304` | **PTRSUB** | `(unique, 0x10001578, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x44c304` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10001578, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x44c304` | **PTRSUB** | `(unique, 0x10001f72, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x44c304` | **PTRSUB** | `(unique, 0x10001f7a, 8)` | `(unique, 0x10001f72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x44c304` | **PTRSUB** | `(unique, 0x10001f82, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x44c304` | **PTRSUB** | `(unique, 0x10001f8a, 8)` | `(unique, 0x10001f82, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x44c304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f8a, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x44c30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f6a, 8), (unique, 0x10007712, 8)` | Store value to memory address |
| 26 | `0x44c30c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x44c30c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x44c30c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x44c30c` | **PTRSUB** | `(unique, 0x10001560, 8)` | `(const, 0x0, 8), (const, 0x925880, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x44c30c` | **PTRSUB** | `(unique, 0x10001588, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x44c30c` | **PTRSUB** | `(unique, 0x10001f6a, 8)` | `(unique, 0x10001588, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x44c30c` | **CAST** | `(unique, 0x10007712, 8)` | `(unique, 0x10001560, 8)` | Type cast without changing bit representation |
| 33 | `0x44c310` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x44c310` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x44c310` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x44c310` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x44c314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x44c318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x984, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x44c320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015a0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 40 | `0x44c320` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x44c320` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x44c320` | **MULTIEQUAL** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (ram, 0x9be730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x44c320` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x44c320` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x44c320` | **PTRSUB** | `(unique, 0x100015a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x44c324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x44c324` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x44c324` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x44c324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x44c328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f92, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x44c328` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x44c328` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x44c328` | **PTRSUB** | `(unique, 0x10001f92, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x44c328` | **PTRSUB** | `(unique, 0x10001f9a, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x44c328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f9a, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x44c32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fa2, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x44c32c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x44c32c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x44c32c` | **PTRSUB** | `(unique, 0x10001fa2, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x44c32c` | **PTRSUB** | `(unique, 0x10001faa, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x44c32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001faa, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x44c330` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x44c334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x1000771a, 8)` | Integer inequality comparison (!=) |
| 64 | `0x44c334` | **CAST** | `(unique, 0x1000771a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x44c338` | **CBRANCH** | `` | `(ram, 0x44c320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x44c33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x44c33c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x44c33c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x44c33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x44c35c` | **COPY** | `(ram, 0x9be734, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x44c368` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be730, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x44c368` | **CBRANCH** | `` | `(ram, 0x44c378, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x44c370` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x44c374` | **BRANCH** | `` | `(ram, 0x44c3ac, 1)` | Unconditional jump to target address |
| 75 | `0x44c374` | **COPY** | `(unique, 0x100076f2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 76 | `0x44c37c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x30, 8)` | Direct function call |
| 77 | `0x44c37c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2ba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x44c37c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2ba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x44c37c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2ba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x44c388` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x44c388` | **CBRANCH** | `` | `(ram, 0x44c39c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x44c390` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9be738, 8)` | Direct function call |
| 83 | `0x44c390` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2bb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x44c390` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2bb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x44c390` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2bb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x44c398` | **BRANCH** | `` | `(ram, 0x44c3a0, 1)` | Unconditional jump to target address |
| 87 | `0x44c398` | **COPY** | `(unique, 0x10005d2a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 88 | `0x44c39c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x44c3a0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10005d2a, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x44c3a0` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x44c3a4` | **COPY** | `(ram, 0x9be730, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 92 | `0x44c3a8` | **COPY** | `(unique, 0x100076fa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 93 | `0x44c3ac` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x44c3ac` | **MULTIEQUAL** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (ram, 0x9be730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x44c3ac` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x44c3ac` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(unique, 0x100076f2, 8), (unique, 0x100076fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x44c3b4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x44c3b4` | **PTRADD** | `(register, 0x4048, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x44c3bc` | **PTRSUB** | `(unique, 0x10001fb2, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x44c3bc` | **CALLOTHER** | `(unique, 0x10001ff2, 8)` | `(const, 0x10000000, 4), (const, 0x21005b730044c3bc, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 101 | `0x44c3bc` | **PTRADD** | `(unique, 0x10001ffa, 8)` | `(unique, 0x10001fb2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x44c3bc` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10001ffa, 8), (unique, 0x10001ff2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x44c3bc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x93d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x44c3bc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x93d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x44c3bc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x93d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x44c3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002002, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x44c3cc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x44c3cc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x44c3cc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x44c3cc` | **PTRSUB** | `(unique, 0x10002002, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x44c3cc` | **PTRSUB** | `(unique, 0x1000200a, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x44c3cc` | **CALLOTHER** | `(unique, 0x1000204a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044c3cc, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 113 | `0x44c3cc` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000200a, 8), (unique, 0x1000204a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 114 | `0x44c3dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 115 | `0x44c3e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 116 | `0x44c3e4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 117 | `0x44c3f4` | **CBRANCH** | `` | `(ram, 0x44c450, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 118 | `0x44c3f4` | **COPY** | `(unique, 0x10005d2e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 119 | `0x44c3f4` | **COPY** | `(unique, 0x100067ba, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 120 | `0x44c3f4` | **COPY** | `(unique, 0x10006ace, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 121 | `0x44c3f4` | **COPY** | `(unique, 0x100076d2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 122 | `0x44c3fc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 123 | `0x44c40c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 124 | `0x44c40c` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 125 | `0x44c410` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 126 | `0x44c410` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 127 | `0x44c414` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x44c414` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x44c414` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006ace, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x44c414` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x44c414` | **COPY** | `(unique, 0x10005a22, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 132 | `0x44c420` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x44c420` | **CBRANCH** | `` | `(ram, 0x44c444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x44c420` | **COPY** | `(unique, 0x10005d32, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 135 | `0x44c420` | **COPY** | `(unique, 0x100067be, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 136 | `0x44c420` | **COPY** | `(unique, 0x100076da, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 137 | `0x44c428` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x44c428` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 139 | `0x44c434` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 140 | `0x44c434` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x44c434` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x44c434` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x44c43c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a22, 8)` | Direct function call |
| 144 | `0x44c43c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x44c43c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x44c43c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x44c440` | **COPY** | `(unique, 0x10005d36, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 148 | `0x44c440` | **COPY** | `(unique, 0x100067c2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 149 | `0x44c440` | **COPY** | `(unique, 0x100076e2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 150 | `0x44c454` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005d2e, 4), (unique, 0x10005d32, 4), (unique, 0x10005d36...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x44c454` | **MULTIEQUAL** | `(unique, 0x100067c6, 4)` | `(unique, 0x100067ba, 4), (unique, 0x100067be, 4), (unique, 0x100067c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x44c454` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006ace, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x44c454` | **MULTIEQUAL** | `(unique, 0x100076ea, 8)` | `(unique, 0x100076d2, 8), (unique, 0x100076da, 8), (unique, 0x100076e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x44c454` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100067c6, 4)` | Direct copy/assignment of a value |
| 155 | `0x44c454` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100076ea, 8)` | Direct copy/assignment of a value |
| 156 | `0x44c45c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x44c45c` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x44c464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000205a, 8), (const, 0x46, 1)` | Store value to memory address |
| 159 | `0x44c464` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x44c464` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x44c464` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x44c464` | **PTRSUB** | `(unique, 0x10002052, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x44c464` | **PTRADD** | `(unique, 0x1000205a, 8)` | `(unique, 0x10002052, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x44c464` | **PTRSUB** | `(unique, 0x10002062, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x44c464` | **PTRADD** | `(unique, 0x1000206a, 8)` | `(unique, 0x10002062, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x44c464` | **PTRSUB** | `(unique, 0x10002072, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x44c464` | **PTRADD** | `(unique, 0x1000207a, 8)` | `(unique, 0x10002072, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x44c464` | **PTRSUB** | `(unique, 0x10002082, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x44c464` | **PTRADD** | `(unique, 0x1000208a, 8)` | `(unique, 0x10002082, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x44c464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000206a, 8), (const, 0x31, 1)` | Store value to memory address |
| 171 | `0x44c464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000207a, 8), (const, 0x0, 1)` | Store value to memory address |
| 172 | `0x44c464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000208a, 8), (const, 0x0, 1)` | Store value to memory address |
| 173 | `0x44c474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002092, 8), (const, 0x1, 4)` | Store value to memory address |
| 174 | `0x44c474` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x44c474` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x44c474` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x44c474` | **PTRSUB** | `(unique, 0x10002092, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x44c474` | **PTRSUB** | `(unique, 0x1000209a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x44c474` | **CALLOTHER** | `(unique, 0x100020da, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044c474, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 180 | `0x44c474` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000209a, 8), (unique, 0x100020da,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 181 | `0x44c484` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 182 | `0x44c488` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 183 | `0x44c48c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 184 | `0x44c49c` | **CBRANCH** | `` | `(ram, 0x44c4f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 185 | `0x44c49c` | **COPY** | `(unique, 0x10005d3a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 186 | `0x44c49c` | **COPY** | `(unique, 0x100067aa, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 187 | `0x44c49c` | **COPY** | `(unique, 0x10006aca, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 188 | `0x44c49c` | **COPY** | `(unique, 0x100076b2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 189 | `0x44c4a4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 190 | `0x44c4b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 191 | `0x44c4b4` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 192 | `0x44c4b8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 193 | `0x44c4b8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 194 | `0x44c4bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 195 | `0x44c4bc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x44c4bc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006aca, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x44c4bc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x44c4bc` | **COPY** | `(unique, 0x10005a2a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 199 | `0x44c4c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 200 | `0x44c4c8` | **CBRANCH** | `` | `(ram, 0x44c4ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 201 | `0x44c4c8` | **COPY** | `(unique, 0x10005d3e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 202 | `0x44c4c8` | **COPY** | `(unique, 0x100067ae, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 203 | `0x44c4c8` | **COPY** | `(unique, 0x100076ba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 204 | `0x44c4d0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x44c4d0` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 206 | `0x44c4dc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 207 | `0x44c4dc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x44c4dc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x44c4dc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x44c4e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a2a, 8)` | Direct function call |
| 211 | `0x44c4e4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x44c4e4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x44c4e4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x44c4e8` | **COPY** | `(unique, 0x10005d42, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 215 | `0x44c4e8` | **COPY** | `(unique, 0x100067b2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 216 | `0x44c4e8` | **COPY** | `(unique, 0x100076c2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 217 | `0x44c4fc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005d3a, 4), (unique, 0x10005d3e, 4), (unique, 0x10005d42...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x44c4fc` | **MULTIEQUAL** | `(unique, 0x100067b6, 4)` | `(unique, 0x100067aa, 4), (unique, 0x100067ae, 4), (unique, 0x100067b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x44c4fc` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006aca, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x44c4fc` | **MULTIEQUAL** | `(unique, 0x100076ca, 8)` | `(unique, 0x100076b2, 8), (unique, 0x100076ba, 8), (unique, 0x100076c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x44c4fc` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100067b6, 4)` | Direct copy/assignment of a value |
| 222 | `0x44c4fc` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100076ca, 8)` | Direct copy/assignment of a value |
| 223 | `0x44c504` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 224 | `0x44c504` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x44c50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020ea, 8), (const, 0x46, 1)` | Store value to memory address |
| 226 | `0x44c50c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x44c50c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x44c50c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x44c50c` | **PTRSUB** | `(unique, 0x100020e2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x44c50c` | **PTRADD** | `(unique, 0x100020ea, 8)` | `(unique, 0x100020e2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x44c50c` | **PTRSUB** | `(unique, 0x100020f2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x44c50c` | **PTRADD** | `(unique, 0x100020fa, 8)` | `(unique, 0x100020f2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x44c50c` | **PTRSUB** | `(unique, 0x10002102, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x44c50c` | **PTRADD** | `(unique, 0x1000210a, 8)` | `(unique, 0x10002102, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x44c50c` | **PTRSUB** | `(unique, 0x10002112, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x44c50c` | **PTRADD** | `(unique, 0x1000211a, 8)` | `(unique, 0x10002112, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x44c50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020fa, 8), (const, 0x32, 1)` | Store value to memory address |
| 238 | `0x44c50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000210a, 8), (const, 0x0, 1)` | Store value to memory address |
| 239 | `0x44c50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000211a, 8), (const, 0x0, 1)` | Store value to memory address |
| 240 | `0x44c51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002122, 8), (const, 0x2, 4)` | Store value to memory address |
| 241 | `0x44c51c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x44c51c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x44c51c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x44c51c` | **PTRSUB** | `(unique, 0x10002122, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x44c51c` | **PTRSUB** | `(unique, 0x1000212a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x44c51c` | **CALLOTHER** | `(unique, 0x1000216a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044c51c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 247 | `0x44c51c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000212a, 8), (unique, 0x1000216a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 248 | `0x44c52c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 249 | `0x44c530` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 250 | `0x44c534` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 251 | `0x44c544` | **CBRANCH** | `` | `(ram, 0x44c5a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 252 | `0x44c544` | **COPY** | `(unique, 0x10005d46, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 253 | `0x44c544` | **COPY** | `(unique, 0x1000679a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 254 | `0x44c544` | **COPY** | `(unique, 0x10006ac6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 255 | `0x44c544` | **COPY** | `(unique, 0x10007692, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 256 | `0x44c54c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 257 | `0x44c55c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 258 | `0x44c55c` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 259 | `0x44c560` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 260 | `0x44c560` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 261 | `0x44c564` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 262 | `0x44c564` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x44c564` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006ac6, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x44c564` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x44c564` | **COPY** | `(unique, 0x10005a32, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 266 | `0x44c570` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 267 | `0x44c570` | **CBRANCH** | `` | `(ram, 0x44c594, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 268 | `0x44c570` | **COPY** | `(unique, 0x10005d4a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 269 | `0x44c570` | **COPY** | `(unique, 0x1000679e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 270 | `0x44c570` | **COPY** | `(unique, 0x1000769a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 271 | `0x44c578` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 272 | `0x44c578` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 273 | `0x44c584` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 274 | `0x44c584` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x44c584` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x44c584` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x44c58c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a32, 8)` | Direct function call |
| 278 | `0x44c58c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x44c58c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x44c58c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x44c590` | **COPY** | `(unique, 0x10005d4e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 282 | `0x44c590` | **COPY** | `(unique, 0x100067a2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 283 | `0x44c590` | **COPY** | `(unique, 0x100076a2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 284 | `0x44c5a4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005d46, 4), (unique, 0x10005d4a, 4), (unique, 0x10005d4e...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x44c5a4` | **MULTIEQUAL** | `(unique, 0x100067a6, 4)` | `(unique, 0x1000679a, 4), (unique, 0x1000679e, 4), (unique, 0x100067a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x44c5a4` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006ac6, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x44c5a4` | **MULTIEQUAL** | `(unique, 0x100076aa, 8)` | `(unique, 0x10007692, 8), (unique, 0x1000769a, 8), (unique, 0x100076a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x44c5a4` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100067a6, 4)` | Direct copy/assignment of a value |
| 289 | `0x44c5a4` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100076aa, 8)` | Direct copy/assignment of a value |
| 290 | `0x44c5ac` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 291 | `0x44c5ac` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x44c5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000217a, 8), (const, 0x46, 1)` | Store value to memory address |
| 293 | `0x44c5b4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x44c5b4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x44c5b4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x44c5b4` | **PTRSUB** | `(unique, 0x10002172, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x44c5b4` | **PTRADD** | `(unique, 0x1000217a, 8)` | `(unique, 0x10002172, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x44c5b4` | **PTRSUB** | `(unique, 0x10002182, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x44c5b4` | **PTRADD** | `(unique, 0x1000218a, 8)` | `(unique, 0x10002182, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x44c5b4` | **PTRSUB** | `(unique, 0x10002192, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x44c5b4` | **PTRADD** | `(unique, 0x1000219a, 8)` | `(unique, 0x10002192, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x44c5b4` | **PTRSUB** | `(unique, 0x100021a2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x44c5b4` | **PTRADD** | `(unique, 0x100021aa, 8)` | `(unique, 0x100021a2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x44c5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000218a, 8), (const, 0x33, 1)` | Store value to memory address |
| 305 | `0x44c5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000219a, 8), (const, 0x0, 1)` | Store value to memory address |
| 306 | `0x44c5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 307 | `0x44c5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021b2, 8), (const, 0x3, 4)` | Store value to memory address |
| 308 | `0x44c5c4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x44c5c4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x44c5c4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x44c5c4` | **PTRSUB** | `(unique, 0x100021b2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x44c5c4` | **PTRSUB** | `(unique, 0x100021ba, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x44c5c4` | **CALLOTHER** | `(unique, 0x100021fa, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044c5c4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 314 | `0x44c5c4` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100021ba, 8), (unique, 0x100021fa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 315 | `0x44c5d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 316 | `0x44c5d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 317 | `0x44c5dc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 318 | `0x44c5ec` | **CBRANCH** | `` | `(ram, 0x44c648, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 319 | `0x44c5ec` | **COPY** | `(unique, 0x10005d52, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 320 | `0x44c5ec` | **COPY** | `(unique, 0x1000678a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 321 | `0x44c5ec` | **COPY** | `(unique, 0x10006ac2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 322 | `0x44c5ec` | **COPY** | `(unique, 0x10007672, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 323 | `0x44c5f4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 324 | `0x44c604` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 325 | `0x44c604` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 326 | `0x44c608` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 327 | `0x44c608` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 328 | `0x44c60c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 329 | `0x44c60c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x44c60c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006ac2, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x44c60c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x44c60c` | **COPY** | `(unique, 0x10005a3a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 333 | `0x44c618` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 334 | `0x44c618` | **CBRANCH** | `` | `(ram, 0x44c63c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 335 | `0x44c618` | **COPY** | `(unique, 0x10005d56, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 336 | `0x44c618` | **COPY** | `(unique, 0x1000678e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 337 | `0x44c618` | **COPY** | `(unique, 0x1000767a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 338 | `0x44c620` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 339 | `0x44c620` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 340 | `0x44c62c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 341 | `0x44c62c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x44c62c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x44c62c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x44c634` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a3a, 8)` | Direct function call |
| 345 | `0x44c634` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x44c634` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x44c634` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x44c638` | **COPY** | `(unique, 0x10005d5a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 349 | `0x44c638` | **COPY** | `(unique, 0x10006792, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 350 | `0x44c638` | **COPY** | `(unique, 0x10007682, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 351 | `0x44c64c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005d52, 4), (unique, 0x10005d56, 4), (unique, 0x10005d5a...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x44c64c` | **MULTIEQUAL** | `(unique, 0x10006796, 4)` | `(unique, 0x1000678a, 4), (unique, 0x1000678e, 4), (unique, 0x10006792...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x44c64c` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006ac2, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x44c64c` | **MULTIEQUAL** | `(unique, 0x1000768a, 8)` | `(unique, 0x10007672, 8), (unique, 0x1000767a, 8), (unique, 0x10007682...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x44c64c` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006796, 4)` | Direct copy/assignment of a value |
| 356 | `0x44c64c` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000768a, 8)` | Direct copy/assignment of a value |
| 357 | `0x44c654` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 358 | `0x44c654` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x44c65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000220a, 8), (const, 0x46, 1)` | Store value to memory address |
| 360 | `0x44c65c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x44c65c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x44c65c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x44c65c` | **PTRSUB** | `(unique, 0x10002202, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x44c65c` | **PTRADD** | `(unique, 0x1000220a, 8)` | `(unique, 0x10002202, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x44c65c` | **PTRSUB** | `(unique, 0x10002212, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x44c65c` | **PTRADD** | `(unique, 0x1000221a, 8)` | `(unique, 0x10002212, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x44c65c` | **PTRSUB** | `(unique, 0x10002222, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x44c65c` | **PTRADD** | `(unique, 0x1000222a, 8)` | `(unique, 0x10002222, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x44c65c` | **PTRSUB** | `(unique, 0x10002232, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x44c65c` | **PTRADD** | `(unique, 0x1000223a, 8)` | `(unique, 0x10002232, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x44c65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000221a, 8), (const, 0x34, 1)` | Store value to memory address |
| 372 | `0x44c65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000222a, 8), (const, 0x0, 1)` | Store value to memory address |
| 373 | `0x44c65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000223a, 8), (const, 0x0, 1)` | Store value to memory address |
| 374 | `0x44c66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002242, 8), (const, 0x4, 4)` | Store value to memory address |
| 375 | `0x44c66c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x44c66c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x44c66c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x44c66c` | **PTRSUB** | `(unique, 0x10002242, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x44c66c` | **PTRSUB** | `(unique, 0x1000224a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x44c66c` | **CALLOTHER** | `(unique, 0x1000228a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044c66c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 381 | `0x44c66c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000224a, 8), (unique, 0x1000228a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 382 | `0x44c67c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 383 | `0x44c680` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 384 | `0x44c684` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 385 | `0x44c694` | **CBRANCH** | `` | `(ram, 0x44c6f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 386 | `0x44c694` | **COPY** | `(unique, 0x10005d5e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 387 | `0x44c694` | **COPY** | `(unique, 0x1000677a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 388 | `0x44c694` | **COPY** | `(unique, 0x10006abe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 389 | `0x44c694` | **COPY** | `(unique, 0x10007652, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 390 | `0x44c69c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 391 | `0x44c6ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 392 | `0x44c6ac` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 393 | `0x44c6b0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 394 | `0x44c6b0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 395 | `0x44c6b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 396 | `0x44c6b4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x44c6b4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006abe, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x44c6b4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x44c6b4` | **COPY** | `(unique, 0x10005a42, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 400 | `0x44c6c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 401 | `0x44c6c0` | **CBRANCH** | `` | `(ram, 0x44c6e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 402 | `0x44c6c0` | **COPY** | `(unique, 0x10005d62, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 403 | `0x44c6c0` | **COPY** | `(unique, 0x1000677e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 404 | `0x44c6c0` | **COPY** | `(unique, 0x1000765a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 405 | `0x44c6c8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 406 | `0x44c6c8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 407 | `0x44c6d4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 408 | `0x44c6d4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x44c6d4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x44c6d4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x44c6dc` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a42, 8)` | Direct function call |
| 412 | `0x44c6dc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x44c6dc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x44c6dc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x44c6e0` | **COPY** | `(unique, 0x10005d66, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 416 | `0x44c6e0` | **COPY** | `(unique, 0x10006782, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 417 | `0x44c6e0` | **COPY** | `(unique, 0x10007662, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 418 | `0x44c6f4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005d5e, 4), (unique, 0x10005d62, 4), (unique, 0x10005d66...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x44c6f4` | **MULTIEQUAL** | `(unique, 0x10006786, 4)` | `(unique, 0x1000677a, 4), (unique, 0x1000677e, 4), (unique, 0x10006782...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x44c6f4` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006abe, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x44c6f4` | **MULTIEQUAL** | `(unique, 0x1000766a, 8)` | `(unique, 0x10007652, 8), (unique, 0x1000765a, 8), (unique, 0x10007662...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x44c6f4` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006786, 4)` | Direct copy/assignment of a value |
| 423 | `0x44c6f4` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000766a, 8)` | Direct copy/assignment of a value |
| 424 | `0x44c6fc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 425 | `0x44c6fc` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x44c704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000229a, 8), (const, 0x46, 1)` | Store value to memory address |
| 427 | `0x44c704` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x44c704` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x44c704` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x44c704` | **PTRSUB** | `(unique, 0x10002292, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x44c704` | **PTRADD** | `(unique, 0x1000229a, 8)` | `(unique, 0x10002292, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x44c704` | **PTRSUB** | `(unique, 0x100022a2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x44c704` | **PTRADD** | `(unique, 0x100022aa, 8)` | `(unique, 0x100022a2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x44c704` | **PTRSUB** | `(unique, 0x100022b2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x44c704` | **PTRADD** | `(unique, 0x100022ba, 8)` | `(unique, 0x100022b2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x44c704` | **PTRSUB** | `(unique, 0x100022c2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x44c704` | **PTRADD** | `(unique, 0x100022ca, 8)` | `(unique, 0x100022c2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x44c704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022aa, 8), (const, 0x35, 1)` | Store value to memory address |
| 439 | `0x44c704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 440 | `0x44c704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 441 | `0x44c714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022d2, 8), (const, 0x5, 4)` | Store value to memory address |
| 442 | `0x44c714` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x44c714` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x44c714` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x44c714` | **PTRSUB** | `(unique, 0x100022d2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x44c714` | **PTRSUB** | `(unique, 0x100022da, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x44c714` | **CALLOTHER** | `(unique, 0x1000231a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044c714, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 448 | `0x44c714` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100022da, 8), (unique, 0x1000231a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 449 | `0x44c724` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 450 | `0x44c728` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 451 | `0x44c72c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 452 | `0x44c73c` | **CBRANCH** | `` | `(ram, 0x44c798, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 453 | `0x44c73c` | **COPY** | `(unique, 0x10005d6a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 454 | `0x44c73c` | **COPY** | `(unique, 0x1000676a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 455 | `0x44c73c` | **COPY** | `(unique, 0x10006aba, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 456 | `0x44c73c` | **COPY** | `(unique, 0x10007632, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 457 | `0x44c744` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 458 | `0x44c754` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 459 | `0x44c754` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 460 | `0x44c758` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 461 | `0x44c758` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 462 | `0x44c75c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 463 | `0x44c75c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x44c75c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006aba, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x44c75c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x44c75c` | **COPY** | `(unique, 0x10005a4a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 467 | `0x44c768` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 468 | `0x44c768` | **CBRANCH** | `` | `(ram, 0x44c78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 469 | `0x44c768` | **COPY** | `(unique, 0x10005d6e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 470 | `0x44c768` | **COPY** | `(unique, 0x1000676e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 471 | `0x44c768` | **COPY** | `(unique, 0x1000763a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 472 | `0x44c770` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 473 | `0x44c770` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 474 | `0x44c77c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 475 | `0x44c77c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x44c77c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x44c77c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x44c784` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a4a, 8)` | Direct function call |
| 479 | `0x44c784` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x44c784` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x44c784` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x44c788` | **COPY** | `(unique, 0x10005d72, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 483 | `0x44c788` | **COPY** | `(unique, 0x10006772, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 484 | `0x44c788` | **COPY** | `(unique, 0x10007642, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 485 | `0x44c79c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005d6a, 4), (unique, 0x10005d6e, 4), (unique, 0x10005d72...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x44c79c` | **MULTIEQUAL** | `(unique, 0x10006776, 4)` | `(unique, 0x1000676a, 4), (unique, 0x1000676e, 4), (unique, 0x10006772...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x44c79c` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006aba, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x44c79c` | **MULTIEQUAL** | `(unique, 0x1000764a, 8)` | `(unique, 0x10007632, 8), (unique, 0x1000763a, 8), (unique, 0x10007642...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x44c79c` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006776, 4)` | Direct copy/assignment of a value |
| 490 | `0x44c79c` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000764a, 8)` | Direct copy/assignment of a value |
| 491 | `0x44c7a4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 492 | `0x44c7a4` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x44c7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000232a, 8), (const, 0x46, 1)` | Store value to memory address |
| 494 | `0x44c7ac` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x44c7ac` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x44c7ac` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x44c7ac` | **PTRSUB** | `(unique, 0x10002322, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x44c7ac` | **PTRADD** | `(unique, 0x1000232a, 8)` | `(unique, 0x10002322, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x44c7ac` | **PTRSUB** | `(unique, 0x10002332, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x44c7ac` | **PTRADD** | `(unique, 0x1000233a, 8)` | `(unique, 0x10002332, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x44c7ac` | **PTRSUB** | `(unique, 0x10002342, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x44c7ac` | **PTRADD** | `(unique, 0x1000234a, 8)` | `(unique, 0x10002342, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x44c7ac` | **PTRSUB** | `(unique, 0x10002352, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x44c7ac` | **PTRADD** | `(unique, 0x1000235a, 8)` | `(unique, 0x10002352, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x44c7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000233a, 8), (const, 0x36, 1)` | Store value to memory address |
| 506 | `0x44c7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000234a, 8), (const, 0x0, 1)` | Store value to memory address |
| 507 | `0x44c7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000235a, 8), (const, 0x0, 1)` | Store value to memory address |
| 508 | `0x44c7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002362, 8), (const, 0x6, 4)` | Store value to memory address |
| 509 | `0x44c7bc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x44c7bc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x44c7bc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x44c7bc` | **PTRSUB** | `(unique, 0x10002362, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x44c7bc` | **PTRSUB** | `(unique, 0x1000236a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x44c7bc` | **CALLOTHER** | `(unique, 0x100023aa, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044c7bc, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 515 | `0x44c7bc` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000236a, 8), (unique, 0x100023aa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 516 | `0x44c7cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 517 | `0x44c7d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 518 | `0x44c7d4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 519 | `0x44c7e4` | **CBRANCH** | `` | `(ram, 0x44c840, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 520 | `0x44c7e4` | **COPY** | `(unique, 0x10005d76, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 521 | `0x44c7e4` | **COPY** | `(unique, 0x1000675a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 522 | `0x44c7e4` | **COPY** | `(unique, 0x10006ab6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 523 | `0x44c7e4` | **COPY** | `(unique, 0x10007612, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 524 | `0x44c7ec` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 525 | `0x44c7fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 526 | `0x44c7fc` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 527 | `0x44c800` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 528 | `0x44c800` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 529 | `0x44c804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 530 | `0x44c804` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x44c804` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006ab6, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x44c804` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x44c804` | **COPY** | `(unique, 0x10005a52, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 534 | `0x44c810` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 535 | `0x44c810` | **CBRANCH** | `` | `(ram, 0x44c834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 536 | `0x44c810` | **COPY** | `(unique, 0x10005d7a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 537 | `0x44c810` | **COPY** | `(unique, 0x1000675e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 538 | `0x44c810` | **COPY** | `(unique, 0x1000761a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 539 | `0x44c818` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 540 | `0x44c818` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 541 | `0x44c824` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 542 | `0x44c824` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x44c824` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x44c824` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x44c82c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a52, 8)` | Direct function call |
| 546 | `0x44c82c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x44c82c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x44c82c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x44c830` | **COPY** | `(unique, 0x10005d7e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 550 | `0x44c830` | **COPY** | `(unique, 0x10006762, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 551 | `0x44c830` | **COPY** | `(unique, 0x10007622, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 552 | `0x44c844` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005d76, 4), (unique, 0x10005d7a, 4), (unique, 0x10005d7e...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x44c844` | **MULTIEQUAL** | `(unique, 0x10006766, 4)` | `(unique, 0x1000675a, 4), (unique, 0x1000675e, 4), (unique, 0x10006762...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x44c844` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006ab6, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x44c844` | **MULTIEQUAL** | `(unique, 0x1000762a, 8)` | `(unique, 0x10007612, 8), (unique, 0x1000761a, 8), (unique, 0x10007622...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x44c844` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006766, 4)` | Direct copy/assignment of a value |
| 557 | `0x44c844` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000762a, 8)` | Direct copy/assignment of a value |
| 558 | `0x44c84c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 559 | `0x44c84c` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x44c854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023ba, 8), (const, 0x46, 1)` | Store value to memory address |
| 561 | `0x44c854` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x44c854` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x44c854` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x44c854` | **PTRSUB** | `(unique, 0x100023b2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x44c854` | **PTRADD** | `(unique, 0x100023ba, 8)` | `(unique, 0x100023b2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x44c854` | **PTRSUB** | `(unique, 0x100023c2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x44c854` | **PTRADD** | `(unique, 0x100023ca, 8)` | `(unique, 0x100023c2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x44c854` | **PTRSUB** | `(unique, 0x100023d2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x44c854` | **PTRADD** | `(unique, 0x100023da, 8)` | `(unique, 0x100023d2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x44c854` | **PTRSUB** | `(unique, 0x100023e2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x44c854` | **PTRADD** | `(unique, 0x100023ea, 8)` | `(unique, 0x100023e2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x44c854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023ca, 8), (const, 0x37, 1)` | Store value to memory address |
| 573 | `0x44c854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023da, 8), (const, 0x0, 1)` | Store value to memory address |
| 574 | `0x44c854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 575 | `0x44c864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023f2, 8), (const, 0x7, 4)` | Store value to memory address |
| 576 | `0x44c864` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x44c864` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x44c864` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x44c864` | **PTRSUB** | `(unique, 0x100023f2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x44c864` | **PTRSUB** | `(unique, 0x100023fa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x44c864` | **CALLOTHER** | `(unique, 0x1000243a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044c864, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 582 | `0x44c864` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100023fa, 8), (unique, 0x1000243a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 583 | `0x44c874` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 584 | `0x44c878` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 585 | `0x44c87c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 586 | `0x44c88c` | **CBRANCH** | `` | `(ram, 0x44c8e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 587 | `0x44c88c` | **COPY** | `(unique, 0x10005d82, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 588 | `0x44c88c` | **COPY** | `(unique, 0x1000674a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 589 | `0x44c88c` | **COPY** | `(unique, 0x10006ab2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 590 | `0x44c88c` | **COPY** | `(unique, 0x100075f2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 591 | `0x44c894` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 592 | `0x44c8a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 593 | `0x44c8a4` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 594 | `0x44c8a8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 595 | `0x44c8a8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 596 | `0x44c8ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 597 | `0x44c8ac` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x44c8ac` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006ab2, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x44c8ac` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x44c8ac` | **COPY** | `(unique, 0x10005a5a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 601 | `0x44c8b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 602 | `0x44c8b8` | **CBRANCH** | `` | `(ram, 0x44c8dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 603 | `0x44c8b8` | **COPY** | `(unique, 0x10005d86, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 604 | `0x44c8b8` | **COPY** | `(unique, 0x1000674e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 605 | `0x44c8b8` | **COPY** | `(unique, 0x100075fa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 606 | `0x44c8c0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 607 | `0x44c8c0` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 608 | `0x44c8cc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 609 | `0x44c8cc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x44c8cc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x44c8cc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x44c8d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a5a, 8)` | Direct function call |
| 613 | `0x44c8d4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x44c8d4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x44c8d4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x44c8d8` | **COPY** | `(unique, 0x10005d8a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 617 | `0x44c8d8` | **COPY** | `(unique, 0x10006752, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 618 | `0x44c8d8` | **COPY** | `(unique, 0x10007602, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 619 | `0x44c8ec` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005d82, 4), (unique, 0x10005d86, 4), (unique, 0x10005d8a...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x44c8ec` | **MULTIEQUAL** | `(unique, 0x10006756, 4)` | `(unique, 0x1000674a, 4), (unique, 0x1000674e, 4), (unique, 0x10006752...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x44c8ec` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006ab2, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x44c8ec` | **MULTIEQUAL** | `(unique, 0x1000760a, 8)` | `(unique, 0x100075f2, 8), (unique, 0x100075fa, 8), (unique, 0x10007602...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x44c8ec` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006756, 4)` | Direct copy/assignment of a value |
| 624 | `0x44c8ec` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000760a, 8)` | Direct copy/assignment of a value |
| 625 | `0x44c8f4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 626 | `0x44c8f4` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x44c8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000244a, 8), (const, 0x46, 1)` | Store value to memory address |
| 628 | `0x44c8fc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x44c8fc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x44c8fc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x44c8fc` | **PTRSUB** | `(unique, 0x10002442, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x44c8fc` | **PTRADD** | `(unique, 0x1000244a, 8)` | `(unique, 0x10002442, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x44c8fc` | **PTRSUB** | `(unique, 0x10002452, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x44c8fc` | **PTRADD** | `(unique, 0x1000245a, 8)` | `(unique, 0x10002452, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x44c8fc` | **PTRSUB** | `(unique, 0x10002462, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x44c8fc` | **PTRADD** | `(unique, 0x1000246a, 8)` | `(unique, 0x10002462, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x44c8fc` | **PTRSUB** | `(unique, 0x10002472, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x44c8fc` | **PTRADD** | `(unique, 0x1000247a, 8)` | `(unique, 0x10002472, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x44c8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000245a, 8), (const, 0x38, 1)` | Store value to memory address |
| 640 | `0x44c8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000246a, 8), (const, 0x0, 1)` | Store value to memory address |
| 641 | `0x44c8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000247a, 8), (const, 0x0, 1)` | Store value to memory address |
| 642 | `0x44c90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002482, 8), (const, 0x8, 4)` | Store value to memory address |
| 643 | `0x44c90c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x44c90c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x44c90c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x44c90c` | **PTRSUB** | `(unique, 0x10002482, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x44c90c` | **PTRSUB** | `(unique, 0x1000248a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x44c90c` | **CALLOTHER** | `(unique, 0x100024ca, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044c90c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 649 | `0x44c90c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000248a, 8), (unique, 0x100024ca,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 650 | `0x44c91c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 651 | `0x44c920` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 652 | `0x44c924` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 653 | `0x44c934` | **CBRANCH** | `` | `(ram, 0x44c990, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 654 | `0x44c934` | **COPY** | `(unique, 0x10005d8e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 655 | `0x44c934` | **COPY** | `(unique, 0x1000673a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 656 | `0x44c934` | **COPY** | `(unique, 0x10006aae, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 657 | `0x44c934` | **COPY** | `(unique, 0x100075d2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 658 | `0x44c93c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 659 | `0x44c94c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 660 | `0x44c94c` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 661 | `0x44c950` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 662 | `0x44c950` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 663 | `0x44c954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 664 | `0x44c954` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x44c954` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006aae, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x44c954` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x44c954` | **COPY** | `(unique, 0x10005a62, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 668 | `0x44c960` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 669 | `0x44c960` | **CBRANCH** | `` | `(ram, 0x44c984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 670 | `0x44c960` | **COPY** | `(unique, 0x10005d92, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 671 | `0x44c960` | **COPY** | `(unique, 0x1000673e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 672 | `0x44c960` | **COPY** | `(unique, 0x100075da, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 673 | `0x44c968` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 674 | `0x44c968` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 675 | `0x44c974` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 676 | `0x44c974` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x44c974` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x44c974` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x44c97c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a62, 8)` | Direct function call |
| 680 | `0x44c97c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x44c97c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x44c97c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x44c980` | **COPY** | `(unique, 0x10005d96, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 684 | `0x44c980` | **COPY** | `(unique, 0x10006742, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 685 | `0x44c980` | **COPY** | `(unique, 0x100075e2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 686 | `0x44c994` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005d8e, 4), (unique, 0x10005d92, 4), (unique, 0x10005d96...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x44c994` | **MULTIEQUAL** | `(unique, 0x10006746, 4)` | `(unique, 0x1000673a, 4), (unique, 0x1000673e, 4), (unique, 0x10006742...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x44c994` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006aae, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x44c994` | **MULTIEQUAL** | `(unique, 0x100075ea, 8)` | `(unique, 0x100075d2, 8), (unique, 0x100075da, 8), (unique, 0x100075e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x44c994` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006746, 4)` | Direct copy/assignment of a value |
| 691 | `0x44c994` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100075ea, 8)` | Direct copy/assignment of a value |
| 692 | `0x44c99c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 693 | `0x44c99c` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x44c9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024da, 8), (const, 0x46, 1)` | Store value to memory address |
| 695 | `0x44c9a4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x44c9a4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x44c9a4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x44c9a4` | **PTRSUB** | `(unique, 0x100024d2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x44c9a4` | **PTRADD** | `(unique, 0x100024da, 8)` | `(unique, 0x100024d2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x44c9a4` | **PTRSUB** | `(unique, 0x100024e2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x44c9a4` | **PTRADD** | `(unique, 0x100024ea, 8)` | `(unique, 0x100024e2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x44c9a4` | **PTRSUB** | `(unique, 0x100024f2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x44c9a4` | **PTRADD** | `(unique, 0x100024fa, 8)` | `(unique, 0x100024f2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x44c9a4` | **PTRSUB** | `(unique, 0x10002502, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x44c9a4` | **PTRADD** | `(unique, 0x1000250a, 8)` | `(unique, 0x10002502, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x44c9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024ea, 8), (const, 0x39, 1)` | Store value to memory address |
| 707 | `0x44c9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 708 | `0x44c9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000250a, 8), (const, 0x0, 1)` | Store value to memory address |
| 709 | `0x44c9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002512, 8), (const, 0x9, 4)` | Store value to memory address |
| 710 | `0x44c9ac` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x44c9ac` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x44c9ac` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x44c9ac` | **PTRSUB** | `(unique, 0x10002512, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x44c9ac` | **PTRSUB** | `(unique, 0x1000251a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x44c9ac` | **CALLOTHER** | `(unique, 0x1000255a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044c9ac, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 716 | `0x44c9ac` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000251a, 8), (unique, 0x1000255a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 717 | `0x44c9b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 718 | `0x44c9bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 719 | `0x44c9c0` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 720 | `0x44c9dc` | **CBRANCH** | `` | `(ram, 0x44ca38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 721 | `0x44c9dc` | **COPY** | `(unique, 0x10005d9a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 722 | `0x44c9dc` | **COPY** | `(unique, 0x1000672a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 723 | `0x44c9dc` | **COPY** | `(unique, 0x10006aaa, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 724 | `0x44c9dc` | **COPY** | `(unique, 0x100075b2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 725 | `0x44c9e4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 726 | `0x44c9f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 727 | `0x44c9f4` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 728 | `0x44c9f8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 729 | `0x44c9f8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 730 | `0x44c9fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 731 | `0x44c9fc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x44c9fc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006aaa, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x44c9fc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x44c9fc` | **COPY** | `(unique, 0x10005a6a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 735 | `0x44ca08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 736 | `0x44ca08` | **CBRANCH** | `` | `(ram, 0x44ca2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 737 | `0x44ca08` | **COPY** | `(unique, 0x10005d9e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 738 | `0x44ca08` | **COPY** | `(unique, 0x1000672e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 739 | `0x44ca08` | **COPY** | `(unique, 0x100075ba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 740 | `0x44ca10` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 741 | `0x44ca10` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 742 | `0x44ca1c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 743 | `0x44ca1c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x44ca1c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x44ca1c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x44ca24` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a6a, 8)` | Direct function call |
| 747 | `0x44ca24` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x44ca24` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x44ca24` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x44ca28` | **COPY** | `(unique, 0x10005da2, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 751 | `0x44ca28` | **COPY** | `(unique, 0x10006732, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 752 | `0x44ca28` | **COPY** | `(unique, 0x100075c2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 753 | `0x44ca3c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005d9a, 4), (unique, 0x10005d9e, 4), (unique, 0x10005da2...` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x44ca3c` | **MULTIEQUAL** | `(unique, 0x10006736, 4)` | `(unique, 0x1000672a, 4), (unique, 0x1000672e, 4), (unique, 0x10006732...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x44ca3c` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006aaa, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x44ca3c` | **MULTIEQUAL** | `(unique, 0x100075ca, 8)` | `(unique, 0x100075b2, 8), (unique, 0x100075ba, 8), (unique, 0x100075c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x44ca3c` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006736, 4)` | Direct copy/assignment of a value |
| 758 | `0x44ca3c` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100075ca, 8)` | Direct copy/assignment of a value |
| 759 | `0x44ca44` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 760 | `0x44ca44` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x44ca4c` | **PTRSUB** | `(unique, 0x10002562, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x44ca4c` | **CALLOTHER** | `(unique, 0x100025a2, 8)` | `(const, 0x10000000, 4), (const, 0x7cf4c1e60044ca4c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 763 | `0x44ca4c` | **PTRADD** | `(unique, 0x100025aa, 8)` | `(unique, 0x10002562, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x44ca4c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100025aa, 8), (unique, 0x100025a2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 765 | `0x44ca4c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x94de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x44ca4c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x94de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x44ca4c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x94de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x44ca54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025b2, 8), (const, 0xa, 4)` | Store value to memory address |
| 769 | `0x44ca54` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x44ca54` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x44ca54` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x44ca54` | **PTRSUB** | `(unique, 0x100025b2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x44ca54` | **PTRSUB** | `(unique, 0x100025ba, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x44ca54` | **CALLOTHER** | `(unique, 0x100025fa, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044ca54, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 775 | `0x44ca54` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100025ba, 8), (unique, 0x100025fa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 776 | `0x44ca60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 777 | `0x44ca64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 778 | `0x44ca68` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 779 | `0x44ca84` | **CBRANCH** | `` | `(ram, 0x44cae0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 780 | `0x44ca84` | **COPY** | `(unique, 0x10005da6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 781 | `0x44ca84` | **COPY** | `(unique, 0x1000671a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 782 | `0x44ca84` | **COPY** | `(unique, 0x10006aa6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 783 | `0x44ca84` | **COPY** | `(unique, 0x10007592, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 784 | `0x44ca8c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 785 | `0x44ca9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 786 | `0x44ca9c` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 787 | `0x44caa0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 788 | `0x44caa0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 789 | `0x44caa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 790 | `0x44caa4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x44caa4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006aa6, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x44caa4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x44caa4` | **COPY** | `(unique, 0x10005a72, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 794 | `0x44cab0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 795 | `0x44cab0` | **CBRANCH** | `` | `(ram, 0x44cad4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 796 | `0x44cab0` | **COPY** | `(unique, 0x10005daa, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 797 | `0x44cab0` | **COPY** | `(unique, 0x1000671e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 798 | `0x44cab0` | **COPY** | `(unique, 0x1000759a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 799 | `0x44cab8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 800 | `0x44cab8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 801 | `0x44cac4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 802 | `0x44cac4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x44cac4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x44cac4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x44cacc` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a72, 8)` | Direct function call |
| 806 | `0x44cacc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x44cacc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x44cacc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x44cad0` | **COPY** | `(unique, 0x10005dae, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 810 | `0x44cad0` | **COPY** | `(unique, 0x10006722, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 811 | `0x44cad0` | **COPY** | `(unique, 0x100075a2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 812 | `0x44cae4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005da6, 4), (unique, 0x10005daa, 4), (unique, 0x10005dae...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x44cae4` | **MULTIEQUAL** | `(unique, 0x10006726, 4)` | `(unique, 0x1000671a, 4), (unique, 0x1000671e, 4), (unique, 0x10006722...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x44cae4` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006aa6, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x44cae4` | **MULTIEQUAL** | `(unique, 0x100075aa, 8)` | `(unique, 0x10007592, 8), (unique, 0x1000759a, 8), (unique, 0x100075a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x44cae4` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006726, 4)` | Direct copy/assignment of a value |
| 817 | `0x44cae4` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100075aa, 8)` | Direct copy/assignment of a value |
| 818 | `0x44caec` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 819 | `0x44caec` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x44caf4` | **PTRSUB** | `(unique, 0x10002602, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x44caf4` | **CALLOTHER** | `(unique, 0x10002642, 8)` | `(const, 0x10000000, 4), (const, 0x65eff0a70044caf4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 822 | `0x44caf4` | **PTRADD** | `(unique, 0x1000264a, 8)` | `(unique, 0x10002602, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 823 | `0x44caf4` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000264a, 8), (unique, 0x10002642,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 824 | `0x44caf4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x94fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x44caf4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x94fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x44caf4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x94fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x44cb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002652, 8), (const, 0xb, 4)` | Store value to memory address |
| 828 | `0x44cb08` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x44cb08` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x44cb08` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x44cb08` | **PTRSUB** | `(unique, 0x10002652, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x44cb08` | **PTRSUB** | `(unique, 0x1000265a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x44cb08` | **CALLOTHER** | `(unique, 0x1000269a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044cb08, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 834 | `0x44cb08` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000265a, 8), (unique, 0x1000269a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 835 | `0x44cb18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 836 | `0x44cb1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 837 | `0x44cb20` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 838 | `0x44cb28` | **CBRANCH** | `` | `(ram, 0x44cb84, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 839 | `0x44cb28` | **COPY** | `(unique, 0x10005db2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 840 | `0x44cb28` | **COPY** | `(unique, 0x1000670a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 841 | `0x44cb28` | **COPY** | `(unique, 0x10006aa2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 842 | `0x44cb28` | **COPY** | `(unique, 0x10007572, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 843 | `0x44cb30` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 844 | `0x44cb40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 845 | `0x44cb40` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 846 | `0x44cb44` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 847 | `0x44cb44` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 848 | `0x44cb48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 849 | `0x44cb48` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x44cb48` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006aa2, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x44cb48` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x44cb48` | **COPY** | `(unique, 0x10005a7a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 853 | `0x44cb54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 854 | `0x44cb54` | **CBRANCH** | `` | `(ram, 0x44cb78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 855 | `0x44cb54` | **COPY** | `(unique, 0x10005db6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 856 | `0x44cb54` | **COPY** | `(unique, 0x1000670e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 857 | `0x44cb54` | **COPY** | `(unique, 0x1000757a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 858 | `0x44cb5c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 859 | `0x44cb5c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 860 | `0x44cb68` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 861 | `0x44cb68` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x44cb68` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x44cb68` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x44cb70` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a7a, 8)` | Direct function call |
| 865 | `0x44cb70` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x44cb70` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x44cb70` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x44cb74` | **COPY** | `(unique, 0x10005dba, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 869 | `0x44cb74` | **COPY** | `(unique, 0x10006712, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 870 | `0x44cb74` | **COPY** | `(unique, 0x10007582, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 871 | `0x44cb88` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005db2, 4), (unique, 0x10005db6, 4), (unique, 0x10005dba...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x44cb88` | **MULTIEQUAL** | `(unique, 0x10006716, 4)` | `(unique, 0x1000670a, 4), (unique, 0x1000670e, 4), (unique, 0x10006712...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x44cb88` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006aa2, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x44cb88` | **MULTIEQUAL** | `(unique, 0x1000758a, 8)` | `(unique, 0x10007572, 8), (unique, 0x1000757a, 8), (unique, 0x10007582...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x44cb88` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006716, 4)` | Direct copy/assignment of a value |
| 876 | `0x44cb88` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000758a, 8)` | Direct copy/assignment of a value |
| 877 | `0x44cb90` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 878 | `0x44cb90` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x44cb98` | **PTRSUB** | `(unique, 0x100026a2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x44cb98` | **CALLOTHER** | `(unique, 0x100026e2, 8)` | `(const, 0x10000000, 4), (const, 0x4ec2a3640044cb98, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 881 | `0x44cb98` | **PTRADD** | `(unique, 0x100026ea, 8)` | `(unique, 0x100026a2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 882 | `0x44cb98` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100026ea, 8), (unique, 0x100026e2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 883 | `0x44cb98` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x951e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x44cb98` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x951e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x44cb98` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x951e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x44cba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026f2, 8), (const, 0xc, 4)` | Store value to memory address |
| 887 | `0x44cba0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x44cba0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x44cba0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x44cba0` | **PTRSUB** | `(unique, 0x100026f2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x44cba0` | **PTRSUB** | `(unique, 0x100026fa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x44cba0` | **CALLOTHER** | `(unique, 0x1000273a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044cba0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 893 | `0x44cba0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100026fa, 8), (unique, 0x1000273a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 894 | `0x44cbac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 895 | `0x44cbb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 896 | `0x44cbb4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 897 | `0x44cbd0` | **CBRANCH** | `` | `(ram, 0x44cc2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 898 | `0x44cbd0` | **COPY** | `(unique, 0x10005dbe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 899 | `0x44cbd0` | **COPY** | `(unique, 0x100066fa, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 900 | `0x44cbd0` | **COPY** | `(unique, 0x10006a9e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 901 | `0x44cbd0` | **COPY** | `(unique, 0x10007552, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 902 | `0x44cbd8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 903 | `0x44cbe8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 904 | `0x44cbe8` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 905 | `0x44cbec` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 906 | `0x44cbec` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 907 | `0x44cbf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 908 | `0x44cbf0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x44cbf0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a9e, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x44cbf0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x44cbf0` | **COPY** | `(unique, 0x10005a82, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 912 | `0x44cbfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 913 | `0x44cbfc` | **CBRANCH** | `` | `(ram, 0x44cc20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 914 | `0x44cbfc` | **COPY** | `(unique, 0x10005dc2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 915 | `0x44cbfc` | **COPY** | `(unique, 0x100066fe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 916 | `0x44cbfc` | **COPY** | `(unique, 0x1000755a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 917 | `0x44cc04` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 918 | `0x44cc04` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 919 | `0x44cc10` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 920 | `0x44cc10` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x44cc10` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x44cc10` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x44cc18` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a82, 8)` | Direct function call |
| 924 | `0x44cc18` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x44cc18` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x44cc18` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x44cc1c` | **COPY** | `(unique, 0x10005dc6, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 928 | `0x44cc1c` | **COPY** | `(unique, 0x10006702, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 929 | `0x44cc1c` | **COPY** | `(unique, 0x10007562, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 930 | `0x44cc30` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005dbe, 4), (unique, 0x10005dc2, 4), (unique, 0x10005dc6...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x44cc30` | **MULTIEQUAL** | `(unique, 0x10006706, 4)` | `(unique, 0x100066fa, 4), (unique, 0x100066fe, 4), (unique, 0x10006702...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x44cc30` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a9e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x44cc30` | **MULTIEQUAL** | `(unique, 0x1000756a, 8)` | `(unique, 0x10007552, 8), (unique, 0x1000755a, 8), (unique, 0x10007562...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x44cc30` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006706, 4)` | Direct copy/assignment of a value |
| 935 | `0x44cc30` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000756a, 8)` | Direct copy/assignment of a value |
| 936 | `0x44cc38` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 937 | `0x44cc38` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 938 | `0x44cc40` | **PTRSUB** | `(unique, 0x10002742, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x44cc40` | **CALLOTHER** | `(unique, 0x10002782, 8)` | `(const, 0x10000000, 4), (const, 0x919e19030044cc40, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 940 | `0x44cc40` | **PTRADD** | `(unique, 0x1000278a, 8)` | `(unique, 0x10002742, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 941 | `0x44cc40` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000278a, 8), (unique, 0x10002782,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 942 | `0x44cc40` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x953e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x44cc40` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x953e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x44cc40` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x953e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x44cc50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002792, 8), (const, 0xd, 4)` | Store value to memory address |
| 946 | `0x44cc50` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x44cc50` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x44cc50` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x44cc50` | **PTRSUB** | `(unique, 0x10002792, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x44cc50` | **PTRSUB** | `(unique, 0x1000279a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x44cc50` | **CALLOTHER** | `(unique, 0x100027da, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044cc50, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 952 | `0x44cc50` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000279a, 8), (unique, 0x100027da,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 953 | `0x44cc5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 954 | `0x44cc60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 955 | `0x44cc64` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 956 | `0x44cc74` | **CBRANCH** | `` | `(ram, 0x44ccd0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 957 | `0x44cc74` | **COPY** | `(unique, 0x10005dca, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 958 | `0x44cc74` | **COPY** | `(unique, 0x100066ea, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 959 | `0x44cc74` | **COPY** | `(unique, 0x10006a9a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 960 | `0x44cc74` | **COPY** | `(unique, 0x10007532, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 961 | `0x44cc7c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 962 | `0x44cc8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 963 | `0x44cc8c` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 964 | `0x44cc90` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 965 | `0x44cc90` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 966 | `0x44cc94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 967 | `0x44cc94` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x44cc94` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a9a, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x44cc94` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x44cc94` | **COPY** | `(unique, 0x10005a8a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 971 | `0x44cca0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 972 | `0x44cca0` | **CBRANCH** | `` | `(ram, 0x44ccc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 973 | `0x44cca0` | **COPY** | `(unique, 0x10005dce, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 974 | `0x44cca0` | **COPY** | `(unique, 0x100066ee, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 975 | `0x44cca0` | **COPY** | `(unique, 0x1000753a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 976 | `0x44cca8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 977 | `0x44cca8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 978 | `0x44ccb4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 979 | `0x44ccb4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x44ccb4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x44ccb4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x44ccbc` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a8a, 8)` | Direct function call |
| 983 | `0x44ccbc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x44ccbc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x44ccbc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x44ccc0` | **COPY** | `(unique, 0x10005dd2, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 987 | `0x44ccc0` | **COPY** | `(unique, 0x100066f2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 988 | `0x44ccc0` | **COPY** | `(unique, 0x10007542, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 989 | `0x44ccd4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005dca, 4), (unique, 0x10005dce, 4), (unique, 0x10005dd2...` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x44ccd4` | **MULTIEQUAL** | `(unique, 0x100066f6, 4)` | `(unique, 0x100066ea, 4), (unique, 0x100066ee, 4), (unique, 0x100066f2...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x44ccd4` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a9a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x44ccd4` | **MULTIEQUAL** | `(unique, 0x1000754a, 8)` | `(unique, 0x10007532, 8), (unique, 0x1000753a, 8), (unique, 0x10007542...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x44ccd4` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100066f6, 4)` | Direct copy/assignment of a value |
| 994 | `0x44ccd4` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000754a, 8)` | Direct copy/assignment of a value |
| 995 | `0x44ccdc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 996 | `0x44ccdc` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 997 | `0x44cce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027ea, 8), (const, 0x30, 1)` | Store value to memory address |
| 998 | `0x44cce4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x44cce4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x44cce4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x44cce4` | **PTRSUB** | `(unique, 0x100027e2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x44cce4` | **PTRADD** | `(unique, 0x100027ea, 8)` | `(unique, 0x100027e2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1003 | `0x44cce4` | **PTRSUB** | `(unique, 0x100027f2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x44cce4` | **PTRADD** | `(unique, 0x100027fa, 8)` | `(unique, 0x100027f2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1005 | `0x44cce4` | **PTRSUB** | `(unique, 0x10002802, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x44cce4` | **PTRADD** | `(unique, 0x1000280a, 8)` | `(unique, 0x10002802, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1007 | `0x44cce4` | **PTRSUB** | `(unique, 0x10002812, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x44cce4` | **PTRADD** | `(unique, 0x1000281a, 8)` | `(unique, 0x10002812, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x44cce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 1010 | `0x44cce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000280a, 8), (const, 0x44, 1)` | Store value to memory address |
| 1011 | `0x44cce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000281a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1012 | `0x44ccf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002822, 8), (const, 0xe, 4)` | Store value to memory address |
| 1013 | `0x44ccf4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x44ccf4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x44ccf4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x44ccf4` | **PTRSUB** | `(unique, 0x10002822, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x44ccf4` | **PTRSUB** | `(unique, 0x1000282a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x44ccf4` | **CALLOTHER** | `(unique, 0x1000286a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044ccf4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1019 | `0x44ccf4` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000282a, 8), (unique, 0x1000286a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1020 | `0x44cd00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1021 | `0x44cd04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1022 | `0x44cd08` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1023 | `0x44cd18` | **CBRANCH** | `` | `(ram, 0x44cd74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1024 | `0x44cd18` | **COPY** | `(unique, 0x10005dd6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1025 | `0x44cd18` | **COPY** | `(unique, 0x100066da, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1026 | `0x44cd18` | **COPY** | `(unique, 0x10006a96, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1027 | `0x44cd18` | **COPY** | `(unique, 0x10007512, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1028 | `0x44cd20` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1029 | `0x44cd30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1030 | `0x44cd30` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1031 | `0x44cd34` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1032 | `0x44cd34` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1033 | `0x44cd38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1034 | `0x44cd38` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x44cd38` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a96, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x44cd38` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x44cd38` | **COPY** | `(unique, 0x10005a92, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1038 | `0x44cd44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1039 | `0x44cd44` | **CBRANCH** | `` | `(ram, 0x44cd68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1040 | `0x44cd44` | **COPY** | `(unique, 0x10005dda, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1041 | `0x44cd44` | **COPY** | `(unique, 0x100066de, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1042 | `0x44cd44` | **COPY** | `(unique, 0x1000751a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1043 | `0x44cd4c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1044 | `0x44cd4c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1045 | `0x44cd58` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1046 | `0x44cd58` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x44cd58` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x44cd58` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x44cd60` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a92, 8)` | Direct function call |
| 1050 | `0x44cd60` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x44cd60` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x44cd60` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x44cd64` | **COPY** | `(unique, 0x10005dde, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1054 | `0x44cd64` | **COPY** | `(unique, 0x100066e2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1055 | `0x44cd64` | **COPY** | `(unique, 0x10007522, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1056 | `0x44cd78` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005dd6, 4), (unique, 0x10005dda, 4), (unique, 0x10005dde...` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x44cd78` | **MULTIEQUAL** | `(unique, 0x100066e6, 4)` | `(unique, 0x100066da, 4), (unique, 0x100066de, 4), (unique, 0x100066e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x44cd78` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a96, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x44cd78` | **MULTIEQUAL** | `(unique, 0x1000752a, 8)` | `(unique, 0x10007512, 8), (unique, 0x1000751a, 8), (unique, 0x10007522...` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x44cd78` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100066e6, 4)` | Direct copy/assignment of a value |
| 1061 | `0x44cd78` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000752a, 8)` | Direct copy/assignment of a value |
| 1062 | `0x44cd80` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1063 | `0x44cd80` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1064 | `0x44cd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000287a, 8), (const, 0x31, 1)` | Store value to memory address |
| 1065 | `0x44cd88` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x44cd88` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x44cd88` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x44cd88` | **PTRSUB** | `(unique, 0x10002872, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x44cd88` | **PTRADD** | `(unique, 0x1000287a, 8)` | `(unique, 0x10002872, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1070 | `0x44cd88` | **PTRSUB** | `(unique, 0x10002882, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x44cd88` | **PTRADD** | `(unique, 0x1000288a, 8)` | `(unique, 0x10002882, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1072 | `0x44cd88` | **PTRSUB** | `(unique, 0x10002892, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x44cd88` | **PTRADD** | `(unique, 0x1000289a, 8)` | `(unique, 0x10002892, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1074 | `0x44cd88` | **PTRSUB** | `(unique, 0x100028a2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x44cd88` | **PTRADD** | `(unique, 0x100028aa, 8)` | `(unique, 0x100028a2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1076 | `0x44cd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000288a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1077 | `0x44cd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000289a, 8), (const, 0x44, 1)` | Store value to memory address |
| 1078 | `0x44cd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100028aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 1079 | `0x44cd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100028b2, 8), (const, 0xf, 4)` | Store value to memory address |
| 1080 | `0x44cd98` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x44cd98` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x44cd98` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x44cd98` | **PTRSUB** | `(unique, 0x100028b2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x44cd98` | **PTRSUB** | `(unique, 0x100028ba, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x44cd98` | **CALLOTHER** | `(unique, 0x100028fa, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044cd98, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1086 | `0x44cd98` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100028ba, 8), (unique, 0x100028fa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1087 | `0x44cda4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1088 | `0x44cda8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1089 | `0x44cdac` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1090 | `0x44cdbc` | **CBRANCH** | `` | `(ram, 0x44ce18, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1091 | `0x44cdbc` | **COPY** | `(unique, 0x10005de2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1092 | `0x44cdbc` | **COPY** | `(unique, 0x100066ca, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1093 | `0x44cdbc` | **COPY** | `(unique, 0x10006a92, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1094 | `0x44cdbc` | **COPY** | `(unique, 0x100074f2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1095 | `0x44cdc4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1096 | `0x44cdd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1097 | `0x44cdd4` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1098 | `0x44cdd8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1099 | `0x44cdd8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1100 | `0x44cddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1101 | `0x44cddc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x44cddc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a92, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x44cddc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x44cddc` | **COPY** | `(unique, 0x10005a9a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1105 | `0x44cde8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1106 | `0x44cde8` | **CBRANCH** | `` | `(ram, 0x44ce0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1107 | `0x44cde8` | **COPY** | `(unique, 0x10005de6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1108 | `0x44cde8` | **COPY** | `(unique, 0x100066ce, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1109 | `0x44cde8` | **COPY** | `(unique, 0x100074fa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1110 | `0x44cdf0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1111 | `0x44cdf0` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1112 | `0x44cdfc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1113 | `0x44cdfc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x44cdfc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x44cdfc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x44ce04` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005a9a, 8)` | Direct function call |
| 1117 | `0x44ce04` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x44ce04` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x44ce04` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x44ce08` | **COPY** | `(unique, 0x10005dea, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1121 | `0x44ce08` | **COPY** | `(unique, 0x100066d2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1122 | `0x44ce08` | **COPY** | `(unique, 0x10007502, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1123 | `0x44ce1c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005de2, 4), (unique, 0x10005de6, 4), (unique, 0x10005dea...` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x44ce1c` | **MULTIEQUAL** | `(unique, 0x100066d6, 4)` | `(unique, 0x100066ca, 4), (unique, 0x100066ce, 4), (unique, 0x100066d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x44ce1c` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a92, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x44ce1c` | **MULTIEQUAL** | `(unique, 0x1000750a, 8)` | `(unique, 0x100074f2, 8), (unique, 0x100074fa, 8), (unique, 0x10007502...` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x44ce1c` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100066d6, 4)` | Direct copy/assignment of a value |
| 1128 | `0x44ce1c` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000750a, 8)` | Direct copy/assignment of a value |
| 1129 | `0x44ce24` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1130 | `0x44ce24` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1131 | `0x44ce2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000290a, 8), (const, 0x32, 1)` | Store value to memory address |
| 1132 | `0x44ce2c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x44ce2c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x44ce2c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x44ce2c` | **PTRSUB** | `(unique, 0x10002902, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x44ce2c` | **PTRADD** | `(unique, 0x1000290a, 8)` | `(unique, 0x10002902, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x44ce2c` | **PTRSUB** | `(unique, 0x10002912, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x44ce2c` | **PTRADD** | `(unique, 0x1000291a, 8)` | `(unique, 0x10002912, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1139 | `0x44ce2c` | **PTRSUB** | `(unique, 0x10002922, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x44ce2c` | **PTRADD** | `(unique, 0x1000292a, 8)` | `(unique, 0x10002922, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1141 | `0x44ce2c` | **PTRSUB** | `(unique, 0x10002932, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x44ce2c` | **PTRADD** | `(unique, 0x1000293a, 8)` | `(unique, 0x10002932, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1143 | `0x44ce2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000291a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1144 | `0x44ce2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000292a, 8), (const, 0x44, 1)` | Store value to memory address |
| 1145 | `0x44ce2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000293a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1146 | `0x44ce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002942, 8), (const, 0x10, 4)` | Store value to memory address |
| 1147 | `0x44ce3c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x44ce3c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x44ce3c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x44ce3c` | **PTRSUB** | `(unique, 0x10002942, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x44ce3c` | **PTRSUB** | `(unique, 0x1000294a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x44ce3c` | **CALLOTHER** | `(unique, 0x1000298a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044ce3c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1153 | `0x44ce3c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000294a, 8), (unique, 0x1000298a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1154 | `0x44ce48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1155 | `0x44ce4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1156 | `0x44ce50` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1157 | `0x44ce60` | **CBRANCH** | `` | `(ram, 0x44cebc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1158 | `0x44ce60` | **COPY** | `(unique, 0x10005dee, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1159 | `0x44ce60` | **COPY** | `(unique, 0x100066ba, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1160 | `0x44ce60` | **COPY** | `(unique, 0x10006a8e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1161 | `0x44ce60` | **COPY** | `(unique, 0x100074d2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1162 | `0x44ce68` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1163 | `0x44ce78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1164 | `0x44ce78` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1165 | `0x44ce7c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1166 | `0x44ce7c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1167 | `0x44ce80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1168 | `0x44ce80` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x44ce80` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a8e, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x44ce80` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x44ce80` | **COPY** | `(unique, 0x10005aa2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1172 | `0x44ce8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1173 | `0x44ce8c` | **CBRANCH** | `` | `(ram, 0x44ceb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1174 | `0x44ce8c` | **COPY** | `(unique, 0x10005df2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1175 | `0x44ce8c` | **COPY** | `(unique, 0x100066be, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1176 | `0x44ce8c` | **COPY** | `(unique, 0x100074da, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1177 | `0x44ce94` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1178 | `0x44ce94` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1179 | `0x44cea0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1180 | `0x44cea0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x44cea0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x44cea0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x44cea8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005aa2, 8)` | Direct function call |
| 1184 | `0x44cea8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x44cea8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x44cea8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x44ceac` | **COPY** | `(unique, 0x10005df6, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1188 | `0x44ceac` | **COPY** | `(unique, 0x100066c2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1189 | `0x44ceac` | **COPY** | `(unique, 0x100074e2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1190 | `0x44cec0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005dee, 4), (unique, 0x10005df2, 4), (unique, 0x10005df6...` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x44cec0` | **MULTIEQUAL** | `(unique, 0x100066c6, 4)` | `(unique, 0x100066ba, 4), (unique, 0x100066be, 4), (unique, 0x100066c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x44cec0` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a8e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x44cec0` | **MULTIEQUAL** | `(unique, 0x100074ea, 8)` | `(unique, 0x100074d2, 8), (unique, 0x100074da, 8), (unique, 0x100074e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x44cec0` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100066c6, 4)` | Direct copy/assignment of a value |
| 1195 | `0x44cec0` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100074ea, 8)` | Direct copy/assignment of a value |
| 1196 | `0x44cec8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1197 | `0x44cec8` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1198 | `0x44ced0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000299a, 8), (const, 0x33, 1)` | Store value to memory address |
| 1199 | `0x44ced0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x44ced0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x44ced0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x44ced0` | **PTRSUB** | `(unique, 0x10002992, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x44ced0` | **PTRADD** | `(unique, 0x1000299a, 8)` | `(unique, 0x10002992, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1204 | `0x44ced0` | **PTRSUB** | `(unique, 0x100029a2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x44ced0` | **PTRADD** | `(unique, 0x100029aa, 8)` | `(unique, 0x100029a2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1206 | `0x44ced0` | **PTRSUB** | `(unique, 0x100029b2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x44ced0` | **PTRADD** | `(unique, 0x100029ba, 8)` | `(unique, 0x100029b2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x44ced0` | **PTRSUB** | `(unique, 0x100029c2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x44ced0` | **PTRADD** | `(unique, 0x100029ca, 8)` | `(unique, 0x100029c2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1210 | `0x44ced0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 1211 | `0x44ced0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029ba, 8), (const, 0x44, 1)` | Store value to memory address |
| 1212 | `0x44ced0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 1213 | `0x44cee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029d2, 8), (const, 0x11, 4)` | Store value to memory address |
| 1214 | `0x44cee0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x44cee0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x44cee0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x44cee0` | **PTRSUB** | `(unique, 0x100029d2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x44cee0` | **PTRSUB** | `(unique, 0x100029da, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x44cee0` | **CALLOTHER** | `(unique, 0x10002a1a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044cee0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1220 | `0x44cee0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100029da, 8), (unique, 0x10002a1a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1221 | `0x44ceec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1222 | `0x44cef0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1223 | `0x44cef4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1224 | `0x44cf04` | **CBRANCH** | `` | `(ram, 0x44cf60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1225 | `0x44cf04` | **COPY** | `(unique, 0x10005dfa, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1226 | `0x44cf04` | **COPY** | `(unique, 0x100066aa, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1227 | `0x44cf04` | **COPY** | `(unique, 0x10006a8a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1228 | `0x44cf04` | **COPY** | `(unique, 0x100074b2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1229 | `0x44cf0c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1230 | `0x44cf1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1231 | `0x44cf1c` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1232 | `0x44cf20` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1233 | `0x44cf20` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1234 | `0x44cf24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1235 | `0x44cf24` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x44cf24` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a8a, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x44cf24` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x44cf24` | **COPY** | `(unique, 0x10005aaa, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1239 | `0x44cf30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1240 | `0x44cf30` | **CBRANCH** | `` | `(ram, 0x44cf54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1241 | `0x44cf30` | **COPY** | `(unique, 0x10005dfe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1242 | `0x44cf30` | **COPY** | `(unique, 0x100066ae, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1243 | `0x44cf30` | **COPY** | `(unique, 0x100074ba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1244 | `0x44cf38` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1245 | `0x44cf38` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1246 | `0x44cf44` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1247 | `0x44cf44` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x44cf44` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x44cf44` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x44cf4c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005aaa, 8)` | Direct function call |
| 1251 | `0x44cf4c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x44cf4c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x44cf4c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x44cf50` | **COPY** | `(unique, 0x10005e02, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1255 | `0x44cf50` | **COPY** | `(unique, 0x100066b2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1256 | `0x44cf50` | **COPY** | `(unique, 0x100074c2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1257 | `0x44cf64` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005dfa, 4), (unique, 0x10005dfe, 4), (unique, 0x10005e02...` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x44cf64` | **MULTIEQUAL** | `(unique, 0x100066b6, 4)` | `(unique, 0x100066aa, 4), (unique, 0x100066ae, 4), (unique, 0x100066b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x44cf64` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a8a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x44cf64` | **MULTIEQUAL** | `(unique, 0x100074ca, 8)` | `(unique, 0x100074b2, 8), (unique, 0x100074ba, 8), (unique, 0x100074c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x44cf64` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100066b6, 4)` | Direct copy/assignment of a value |
| 1262 | `0x44cf64` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100074ca, 8)` | Direct copy/assignment of a value |
| 1263 | `0x44cf6c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1264 | `0x44cf6c` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1265 | `0x44cf74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a2a, 8), (const, 0x34, 1)` | Store value to memory address |
| 1266 | `0x44cf74` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x44cf74` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x44cf74` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x44cf74` | **PTRSUB** | `(unique, 0x10002a22, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x44cf74` | **PTRADD** | `(unique, 0x10002a2a, 8)` | `(unique, 0x10002a22, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1271 | `0x44cf74` | **PTRSUB** | `(unique, 0x10002a32, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x44cf74` | **PTRADD** | `(unique, 0x10002a3a, 8)` | `(unique, 0x10002a32, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1273 | `0x44cf74` | **PTRSUB** | `(unique, 0x10002a42, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x44cf74` | **PTRADD** | `(unique, 0x10002a4a, 8)` | `(unique, 0x10002a42, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1275 | `0x44cf74` | **PTRSUB** | `(unique, 0x10002a52, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x44cf74` | **PTRADD** | `(unique, 0x10002a5a, 8)` | `(unique, 0x10002a52, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1277 | `0x44cf74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a3a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1278 | `0x44cf74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a4a, 8), (const, 0x44, 1)` | Store value to memory address |
| 1279 | `0x44cf74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a5a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1280 | `0x44cf84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a62, 8), (const, 0x12, 4)` | Store value to memory address |
| 1281 | `0x44cf84` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x44cf84` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x44cf84` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x44cf84` | **PTRSUB** | `(unique, 0x10002a62, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x44cf84` | **PTRSUB** | `(unique, 0x10002a6a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x44cf84` | **CALLOTHER** | `(unique, 0x10002aaa, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044cf84, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1287 | `0x44cf84` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002a6a, 8), (unique, 0x10002aaa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1288 | `0x44cf90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1289 | `0x44cf94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1290 | `0x44cf98` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1291 | `0x44cfa8` | **CBRANCH** | `` | `(ram, 0x44d004, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1292 | `0x44cfa8` | **COPY** | `(unique, 0x10005e06, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1293 | `0x44cfa8` | **COPY** | `(unique, 0x1000669a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1294 | `0x44cfa8` | **COPY** | `(unique, 0x10006a86, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1295 | `0x44cfa8` | **COPY** | `(unique, 0x10007492, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1296 | `0x44cfb0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1297 | `0x44cfc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1298 | `0x44cfc0` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1299 | `0x44cfc4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1300 | `0x44cfc4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1301 | `0x44cfc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1302 | `0x44cfc8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x44cfc8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a86, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x44cfc8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x44cfc8` | **COPY** | `(unique, 0x10005ab2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1306 | `0x44cfd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1307 | `0x44cfd4` | **CBRANCH** | `` | `(ram, 0x44cff8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1308 | `0x44cfd4` | **COPY** | `(unique, 0x10005e0a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1309 | `0x44cfd4` | **COPY** | `(unique, 0x1000669e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1310 | `0x44cfd4` | **COPY** | `(unique, 0x1000749a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1311 | `0x44cfdc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1312 | `0x44cfdc` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1313 | `0x44cfe8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1314 | `0x44cfe8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x44cfe8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x44cfe8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x44cff0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005ab2, 8)` | Direct function call |
| 1318 | `0x44cff0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x44cff0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x44cff0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x44cff4` | **COPY** | `(unique, 0x10005e0e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1322 | `0x44cff4` | **COPY** | `(unique, 0x100066a2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1323 | `0x44cff4` | **COPY** | `(unique, 0x100074a2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1324 | `0x44d008` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005e06, 4), (unique, 0x10005e0a, 4), (unique, 0x10005e0e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x44d008` | **MULTIEQUAL** | `(unique, 0x100066a6, 4)` | `(unique, 0x1000669a, 4), (unique, 0x1000669e, 4), (unique, 0x100066a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x44d008` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a86, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x44d008` | **MULTIEQUAL** | `(unique, 0x100074aa, 8)` | `(unique, 0x10007492, 8), (unique, 0x1000749a, 8), (unique, 0x100074a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x44d008` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100066a6, 4)` | Direct copy/assignment of a value |
| 1329 | `0x44d008` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100074aa, 8)` | Direct copy/assignment of a value |
| 1330 | `0x44d010` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1331 | `0x44d010` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1332 | `0x44d018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002aba, 8), (const, 0x35, 1)` | Store value to memory address |
| 1333 | `0x44d018` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x44d018` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x44d018` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x44d018` | **PTRSUB** | `(unique, 0x10002ab2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x44d018` | **PTRADD** | `(unique, 0x10002aba, 8)` | `(unique, 0x10002ab2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1338 | `0x44d018` | **PTRSUB** | `(unique, 0x10002ac2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x44d018` | **PTRADD** | `(unique, 0x10002aca, 8)` | `(unique, 0x10002ac2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1340 | `0x44d018` | **PTRSUB** | `(unique, 0x10002ad2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x44d018` | **PTRADD** | `(unique, 0x10002ada, 8)` | `(unique, 0x10002ad2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1342 | `0x44d018` | **PTRSUB** | `(unique, 0x10002ae2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x44d018` | **PTRADD** | `(unique, 0x10002aea, 8)` | `(unique, 0x10002ae2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1344 | `0x44d018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002aca, 8), (const, 0x0, 1)` | Store value to memory address |
| 1345 | `0x44d018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ada, 8), (const, 0x44, 1)` | Store value to memory address |
| 1346 | `0x44d018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002aea, 8), (const, 0x0, 1)` | Store value to memory address |
| 1347 | `0x44d028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002af2, 8), (const, 0x13, 4)` | Store value to memory address |
| 1348 | `0x44d028` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x44d028` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x44d028` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x44d028` | **PTRSUB** | `(unique, 0x10002af2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x44d028` | **PTRSUB** | `(unique, 0x10002afa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x44d028` | **CALLOTHER** | `(unique, 0x10002b3a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d028, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1354 | `0x44d028` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002afa, 8), (unique, 0x10002b3a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1355 | `0x44d034` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1356 | `0x44d038` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1357 | `0x44d03c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1358 | `0x44d04c` | **CBRANCH** | `` | `(ram, 0x44d0a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1359 | `0x44d04c` | **COPY** | `(unique, 0x10005e12, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1360 | `0x44d04c` | **COPY** | `(unique, 0x1000668a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1361 | `0x44d04c` | **COPY** | `(unique, 0x10006a82, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1362 | `0x44d04c` | **COPY** | `(unique, 0x10007472, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1363 | `0x44d054` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1364 | `0x44d064` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1365 | `0x44d064` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1366 | `0x44d068` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1367 | `0x44d068` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1368 | `0x44d06c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1369 | `0x44d06c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x44d06c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a82, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x44d06c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x44d06c` | **COPY** | `(unique, 0x10005aba, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1373 | `0x44d078` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1374 | `0x44d078` | **CBRANCH** | `` | `(ram, 0x44d09c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1375 | `0x44d078` | **COPY** | `(unique, 0x10005e16, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1376 | `0x44d078` | **COPY** | `(unique, 0x1000668e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1377 | `0x44d078` | **COPY** | `(unique, 0x1000747a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1378 | `0x44d080` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1379 | `0x44d080` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1380 | `0x44d08c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1381 | `0x44d08c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x44d08c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x44d08c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x44d094` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005aba, 8)` | Direct function call |
| 1385 | `0x44d094` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x44d094` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x44d094` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x44d098` | **COPY** | `(unique, 0x10005e1a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1389 | `0x44d098` | **COPY** | `(unique, 0x10006692, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1390 | `0x44d098` | **COPY** | `(unique, 0x10007482, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1391 | `0x44d0ac` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005e12, 4), (unique, 0x10005e16, 4), (unique, 0x10005e1a...` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x44d0ac` | **MULTIEQUAL** | `(unique, 0x10006696, 4)` | `(unique, 0x1000668a, 4), (unique, 0x1000668e, 4), (unique, 0x10006692...` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x44d0ac` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a82, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x44d0ac` | **MULTIEQUAL** | `(unique, 0x1000748a, 8)` | `(unique, 0x10007472, 8), (unique, 0x1000747a, 8), (unique, 0x10007482...` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x44d0ac` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006696, 4)` | Direct copy/assignment of a value |
| 1396 | `0x44d0ac` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000748a, 8)` | Direct copy/assignment of a value |
| 1397 | `0x44d0b4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1398 | `0x44d0b4` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1399 | `0x44d0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b4a, 8), (const, 0x36, 1)` | Store value to memory address |
| 1400 | `0x44d0bc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x44d0bc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x44d0bc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x44d0bc` | **PTRSUB** | `(unique, 0x10002b42, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x44d0bc` | **PTRADD** | `(unique, 0x10002b4a, 8)` | `(unique, 0x10002b42, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1405 | `0x44d0bc` | **PTRSUB** | `(unique, 0x10002b52, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x44d0bc` | **PTRADD** | `(unique, 0x10002b5a, 8)` | `(unique, 0x10002b52, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1407 | `0x44d0bc` | **PTRSUB** | `(unique, 0x10002b62, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x44d0bc` | **PTRADD** | `(unique, 0x10002b6a, 8)` | `(unique, 0x10002b62, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1409 | `0x44d0bc` | **PTRSUB** | `(unique, 0x10002b72, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x44d0bc` | **PTRADD** | `(unique, 0x10002b7a, 8)` | `(unique, 0x10002b72, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1411 | `0x44d0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b5a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1412 | `0x44d0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b6a, 8), (const, 0x44, 1)` | Store value to memory address |
| 1413 | `0x44d0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b7a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1414 | `0x44d0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b82, 8), (const, 0x14, 4)` | Store value to memory address |
| 1415 | `0x44d0cc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x44d0cc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x44d0cc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x961, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x44d0cc` | **PTRSUB** | `(unique, 0x10002b82, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x44d0cc` | **PTRSUB** | `(unique, 0x10002b8a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x44d0cc` | **CALLOTHER** | `(unique, 0x10002bca, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d0cc, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1421 | `0x44d0cc` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002b8a, 8), (unique, 0x10002bca,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1422 | `0x44d0d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1423 | `0x44d0dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1424 | `0x44d0e0` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1425 | `0x44d0f0` | **CBRANCH** | `` | `(ram, 0x44d14c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1426 | `0x44d0f0` | **COPY** | `(unique, 0x10005e1e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1427 | `0x44d0f0` | **COPY** | `(unique, 0x1000667a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1428 | `0x44d0f0` | **COPY** | `(unique, 0x10006a7e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1429 | `0x44d0f0` | **COPY** | `(unique, 0x10007452, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1430 | `0x44d0f8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1431 | `0x44d108` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1432 | `0x44d108` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1433 | `0x44d10c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1434 | `0x44d10c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1435 | `0x44d110` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1436 | `0x44d110` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x44d110` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a7e, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x44d110` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x44d110` | **COPY** | `(unique, 0x10005ac2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1440 | `0x44d11c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1441 | `0x44d11c` | **CBRANCH** | `` | `(ram, 0x44d140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1442 | `0x44d11c` | **COPY** | `(unique, 0x10005e22, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1443 | `0x44d11c` | **COPY** | `(unique, 0x1000667e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1444 | `0x44d11c` | **COPY** | `(unique, 0x1000745a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1445 | `0x44d124` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1446 | `0x44d124` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1447 | `0x44d130` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1448 | `0x44d130` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x44d130` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x44d130` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x44d138` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005ac2, 8)` | Direct function call |
| 1452 | `0x44d138` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x44d138` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x44d138` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x44d13c` | **COPY** | `(unique, 0x10005e26, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1456 | `0x44d13c` | **COPY** | `(unique, 0x10006682, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1457 | `0x44d13c` | **COPY** | `(unique, 0x10007462, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1458 | `0x44d150` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005e1e, 4), (unique, 0x10005e22, 4), (unique, 0x10005e26...` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x44d150` | **MULTIEQUAL** | `(unique, 0x10006686, 4)` | `(unique, 0x1000667a, 4), (unique, 0x1000667e, 4), (unique, 0x10006682...` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x44d150` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a7e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x44d150` | **MULTIEQUAL** | `(unique, 0x1000746a, 8)` | `(unique, 0x10007452, 8), (unique, 0x1000745a, 8), (unique, 0x10007462...` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x44d150` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006686, 4)` | Direct copy/assignment of a value |
| 1463 | `0x44d150` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000746a, 8)` | Direct copy/assignment of a value |
| 1464 | `0x44d158` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1465 | `0x44d158` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1466 | `0x44d160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002bda, 8), (const, 0x37, 1)` | Store value to memory address |
| 1467 | `0x44d160` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x44d160` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x44d160` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x44d160` | **PTRSUB** | `(unique, 0x10002bd2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x44d160` | **PTRADD** | `(unique, 0x10002bda, 8)` | `(unique, 0x10002bd2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1472 | `0x44d160` | **PTRSUB** | `(unique, 0x10002be2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x44d160` | **PTRADD** | `(unique, 0x10002bea, 8)` | `(unique, 0x10002be2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1474 | `0x44d160` | **PTRSUB** | `(unique, 0x10002bf2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x44d160` | **PTRADD** | `(unique, 0x10002bfa, 8)` | `(unique, 0x10002bf2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1476 | `0x44d160` | **PTRSUB** | `(unique, 0x10002c02, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x44d160` | **PTRADD** | `(unique, 0x10002c0a, 8)` | `(unique, 0x10002c02, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1478 | `0x44d160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002bea, 8), (const, 0x0, 1)` | Store value to memory address |
| 1479 | `0x44d160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002bfa, 8), (const, 0x44, 1)` | Store value to memory address |
| 1480 | `0x44d160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c0a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1481 | `0x44d170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c12, 8), (const, 0x15, 4)` | Store value to memory address |
| 1482 | `0x44d170` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x44d170` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x44d170` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x44d170` | **PTRSUB** | `(unique, 0x10002c12, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x44d170` | **PTRSUB** | `(unique, 0x10002c1a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x44d170` | **CALLOTHER** | `(unique, 0x10002c5a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d170, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1488 | `0x44d170` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002c1a, 8), (unique, 0x10002c5a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1489 | `0x44d17c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1490 | `0x44d180` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1491 | `0x44d184` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1492 | `0x44d194` | **CBRANCH** | `` | `(ram, 0x44d1f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1493 | `0x44d194` | **COPY** | `(unique, 0x10005e2a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1494 | `0x44d194` | **COPY** | `(unique, 0x1000666a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1495 | `0x44d194` | **COPY** | `(unique, 0x10006a7a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1496 | `0x44d194` | **COPY** | `(unique, 0x10007432, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1497 | `0x44d19c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1498 | `0x44d1ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1499 | `0x44d1ac` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1500 | `0x44d1b0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1501 | `0x44d1b0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1502 | `0x44d1b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1503 | `0x44d1b4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x44d1b4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a7a, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x44d1b4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x44d1b4` | **COPY** | `(unique, 0x10005aca, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1507 | `0x44d1c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1508 | `0x44d1c0` | **CBRANCH** | `` | `(ram, 0x44d1e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1509 | `0x44d1c0` | **COPY** | `(unique, 0x10005e2e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1510 | `0x44d1c0` | **COPY** | `(unique, 0x1000666e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1511 | `0x44d1c0` | **COPY** | `(unique, 0x1000743a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1512 | `0x44d1c8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1513 | `0x44d1c8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1514 | `0x44d1d4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1515 | `0x44d1d4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x44d1d4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x44d1d4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x44d1dc` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005aca, 8)` | Direct function call |
| 1519 | `0x44d1dc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x44d1dc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x44d1dc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x44d1e0` | **COPY** | `(unique, 0x10005e32, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1523 | `0x44d1e0` | **COPY** | `(unique, 0x10006672, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1524 | `0x44d1e0` | **COPY** | `(unique, 0x10007442, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1525 | `0x44d1f4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005e2a, 4), (unique, 0x10005e2e, 4), (unique, 0x10005e32...` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x44d1f4` | **MULTIEQUAL** | `(unique, 0x10006676, 4)` | `(unique, 0x1000666a, 4), (unique, 0x1000666e, 4), (unique, 0x10006672...` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x44d1f4` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a7a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x44d1f4` | **MULTIEQUAL** | `(unique, 0x1000744a, 8)` | `(unique, 0x10007432, 8), (unique, 0x1000743a, 8), (unique, 0x10007442...` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x44d1f4` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006676, 4)` | Direct copy/assignment of a value |
| 1530 | `0x44d1f4` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000744a, 8)` | Direct copy/assignment of a value |
| 1531 | `0x44d1fc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1532 | `0x44d1fc` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1533 | `0x44d204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c6a, 8), (const, 0x38, 1)` | Store value to memory address |
| 1534 | `0x44d204` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x44d204` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x44d204` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x44d204` | **PTRSUB** | `(unique, 0x10002c62, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1538 | `0x44d204` | **PTRADD** | `(unique, 0x10002c6a, 8)` | `(unique, 0x10002c62, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1539 | `0x44d204` | **PTRSUB** | `(unique, 0x10002c72, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x44d204` | **PTRADD** | `(unique, 0x10002c7a, 8)` | `(unique, 0x10002c72, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1541 | `0x44d204` | **PTRSUB** | `(unique, 0x10002c82, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x44d204` | **PTRADD** | `(unique, 0x10002c8a, 8)` | `(unique, 0x10002c82, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1543 | `0x44d204` | **PTRSUB** | `(unique, 0x10002c92, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x44d204` | **PTRADD** | `(unique, 0x10002c9a, 8)` | `(unique, 0x10002c92, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1545 | `0x44d204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c7a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1546 | `0x44d204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c8a, 8), (const, 0x44, 1)` | Store value to memory address |
| 1547 | `0x44d204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c9a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1548 | `0x44d214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ca2, 8), (const, 0x16, 4)` | Store value to memory address |
| 1549 | `0x44d214` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x44d214` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x44d214` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x44d214` | **PTRSUB** | `(unique, 0x10002ca2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x44d214` | **PTRSUB** | `(unique, 0x10002caa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x44d214` | **CALLOTHER** | `(unique, 0x10002cea, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d214, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1555 | `0x44d214` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002caa, 8), (unique, 0x10002cea,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1556 | `0x44d220` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1557 | `0x44d224` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1558 | `0x44d228` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1559 | `0x44d238` | **CBRANCH** | `` | `(ram, 0x44d294, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1560 | `0x44d238` | **COPY** | `(unique, 0x10005e36, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1561 | `0x44d238` | **COPY** | `(unique, 0x1000665a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1562 | `0x44d238` | **COPY** | `(unique, 0x10006a76, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1563 | `0x44d238` | **COPY** | `(unique, 0x10007412, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1564 | `0x44d240` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1565 | `0x44d250` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1566 | `0x44d250` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1567 | `0x44d254` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1568 | `0x44d254` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1569 | `0x44d258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1570 | `0x44d258` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x44d258` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a76, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x44d258` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x44d258` | **COPY** | `(unique, 0x10005ad2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1574 | `0x44d264` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1575 | `0x44d264` | **CBRANCH** | `` | `(ram, 0x44d288, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1576 | `0x44d264` | **COPY** | `(unique, 0x10005e3a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1577 | `0x44d264` | **COPY** | `(unique, 0x1000665e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1578 | `0x44d264` | **COPY** | `(unique, 0x1000741a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1579 | `0x44d26c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1580 | `0x44d26c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1581 | `0x44d278` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1582 | `0x44d278` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x44d278` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x44d278` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x44d280` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005ad2, 8)` | Direct function call |
| 1586 | `0x44d280` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x44d280` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x44d280` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x44d284` | **COPY** | `(unique, 0x10005e3e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1590 | `0x44d284` | **COPY** | `(unique, 0x10006662, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1591 | `0x44d284` | **COPY** | `(unique, 0x10007422, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1592 | `0x44d298` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005e36, 4), (unique, 0x10005e3a, 4), (unique, 0x10005e3e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x44d298` | **MULTIEQUAL** | `(unique, 0x10006666, 4)` | `(unique, 0x1000665a, 4), (unique, 0x1000665e, 4), (unique, 0x10006662...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x44d298` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a76, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x44d298` | **MULTIEQUAL** | `(unique, 0x1000742a, 8)` | `(unique, 0x10007412, 8), (unique, 0x1000741a, 8), (unique, 0x10007422...` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x44d298` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006666, 4)` | Direct copy/assignment of a value |
| 1597 | `0x44d298` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000742a, 8)` | Direct copy/assignment of a value |
| 1598 | `0x44d2a0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1599 | `0x44d2a0` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1600 | `0x44d2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002cfa, 8), (const, 0x39, 1)` | Store value to memory address |
| 1601 | `0x44d2a8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x44d2a8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x44d2a8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x44d2a8` | **PTRSUB** | `(unique, 0x10002cf2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x44d2a8` | **PTRADD** | `(unique, 0x10002cfa, 8)` | `(unique, 0x10002cf2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1606 | `0x44d2a8` | **PTRSUB** | `(unique, 0x10002d02, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x44d2a8` | **PTRADD** | `(unique, 0x10002d0a, 8)` | `(unique, 0x10002d02, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1608 | `0x44d2a8` | **PTRSUB** | `(unique, 0x10002d12, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x44d2a8` | **PTRADD** | `(unique, 0x10002d1a, 8)` | `(unique, 0x10002d12, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1610 | `0x44d2a8` | **PTRSUB** | `(unique, 0x10002d22, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x44d2a8` | **PTRADD** | `(unique, 0x10002d2a, 8)` | `(unique, 0x10002d22, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1612 | `0x44d2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d0a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1613 | `0x44d2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d1a, 8), (const, 0x44, 1)` | Store value to memory address |
| 1614 | `0x44d2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d2a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1615 | `0x44d2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d32, 8), (const, 0x17, 4)` | Store value to memory address |
| 1616 | `0x44d2b0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x44d2b0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x44d2b0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x44d2b0` | **PTRSUB** | `(unique, 0x10002d32, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x44d2b0` | **PTRSUB** | `(unique, 0x10002d3a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x44d2b0` | **CALLOTHER** | `(unique, 0x10002d7a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d2b0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1622 | `0x44d2b0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002d3a, 8), (unique, 0x10002d7a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1623 | `0x44d2bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1624 | `0x44d2c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1625 | `0x44d2c4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1626 | `0x44d2e0` | **CBRANCH** | `` | `(ram, 0x44d33c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1627 | `0x44d2e0` | **COPY** | `(unique, 0x10005e42, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1628 | `0x44d2e0` | **COPY** | `(unique, 0x1000664a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1629 | `0x44d2e0` | **COPY** | `(unique, 0x10006a72, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1630 | `0x44d2e0` | **COPY** | `(unique, 0x100073f2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1631 | `0x44d2e8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1632 | `0x44d2f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1633 | `0x44d2f8` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1634 | `0x44d2fc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1635 | `0x44d2fc` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1636 | `0x44d300` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1637 | `0x44d300` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x44d300` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a72, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x44d300` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x44d300` | **COPY** | `(unique, 0x10005ada, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1641 | `0x44d30c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1642 | `0x44d30c` | **CBRANCH** | `` | `(ram, 0x44d330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1643 | `0x44d30c` | **COPY** | `(unique, 0x10005e46, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1644 | `0x44d30c` | **COPY** | `(unique, 0x1000664e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1645 | `0x44d30c` | **COPY** | `(unique, 0x100073fa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1646 | `0x44d314` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1647 | `0x44d314` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1648 | `0x44d320` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1649 | `0x44d320` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x44d320` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x44d320` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x44d328` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005ada, 8)` | Direct function call |
| 1653 | `0x44d328` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xafe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x44d328` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xafe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x44d328` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xafe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x44d32c` | **COPY** | `(unique, 0x10005e4a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1657 | `0x44d32c` | **COPY** | `(unique, 0x10006652, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1658 | `0x44d32c` | **COPY** | `(unique, 0x10007402, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1659 | `0x44d340` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005e42, 4), (unique, 0x10005e46, 4), (unique, 0x10005e4a...` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x44d340` | **MULTIEQUAL** | `(unique, 0x10006656, 4)` | `(unique, 0x1000664a, 4), (unique, 0x1000664e, 4), (unique, 0x10006652...` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x44d340` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a72, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x44d340` | **MULTIEQUAL** | `(unique, 0x1000740a, 8)` | `(unique, 0x100073f2, 8), (unique, 0x100073fa, 8), (unique, 0x10007402...` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x44d340` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006656, 4)` | Direct copy/assignment of a value |
| 1664 | `0x44d340` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000740a, 8)` | Direct copy/assignment of a value |
| 1665 | `0x44d348` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1666 | `0x44d348` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1667 | `0x44d350` | **PTRSUB** | `(unique, 0x10002d82, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x44d350` | **CALLOTHER** | `(unique, 0x10002dc2, 8)` | `(const, 0x10000000, 4), (const, 0xba8851ee0044d350, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1669 | `0x44d350` | **PTRADD** | `(unique, 0x10002dca, 8)` | `(unique, 0x10002d82, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1670 | `0x44d350` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002dca, 8), (unique, 0x10002dc2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1671 | `0x44d350` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x44d350` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x44d350` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x44d358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002dd2, 8), (const, 0x18, 4)` | Store value to memory address |
| 1675 | `0x44d358` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x44d358` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x44d358` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x44d358` | **PTRSUB** | `(unique, 0x10002dd2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x44d358` | **PTRSUB** | `(unique, 0x10002dda, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x44d358` | **CALLOTHER** | `(unique, 0x10002e1a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d358, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1681 | `0x44d358` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002dda, 8), (unique, 0x10002e1a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1682 | `0x44d364` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1683 | `0x44d368` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1684 | `0x44d36c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1685 | `0x44d388` | **CBRANCH** | `` | `(ram, 0x44d3e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1686 | `0x44d388` | **COPY** | `(unique, 0x10005e4e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1687 | `0x44d388` | **COPY** | `(unique, 0x1000663a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1688 | `0x44d388` | **COPY** | `(unique, 0x10006a6e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1689 | `0x44d388` | **COPY** | `(unique, 0x100073d2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1690 | `0x44d390` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1691 | `0x44d3a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1692 | `0x44d3a0` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1693 | `0x44d3a4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1694 | `0x44d3a4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1695 | `0x44d3a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1696 | `0x44d3a8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x44d3a8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a6e, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x44d3a8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x44d3a8` | **COPY** | `(unique, 0x10005ae2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1700 | `0x44d3b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1701 | `0x44d3b4` | **CBRANCH** | `` | `(ram, 0x44d3d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1702 | `0x44d3b4` | **COPY** | `(unique, 0x10005e52, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1703 | `0x44d3b4` | **COPY** | `(unique, 0x1000663e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1704 | `0x44d3b4` | **COPY** | `(unique, 0x100073da, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1705 | `0x44d3bc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1706 | `0x44d3bc` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1707 | `0x44d3c8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1708 | `0x44d3c8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x44d3c8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x44d3c8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x44d3d0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005ae2, 8)` | Direct function call |
| 1712 | `0x44d3d0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x44d3d0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x44d3d0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x44d3d4` | **COPY** | `(unique, 0x10005e56, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1716 | `0x44d3d4` | **COPY** | `(unique, 0x10006642, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1717 | `0x44d3d4` | **COPY** | `(unique, 0x100073e2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1718 | `0x44d3e8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005e4e, 4), (unique, 0x10005e52, 4), (unique, 0x10005e56...` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x44d3e8` | **MULTIEQUAL** | `(unique, 0x10006646, 4)` | `(unique, 0x1000663a, 4), (unique, 0x1000663e, 4), (unique, 0x10006642...` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x44d3e8` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a6e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x44d3e8` | **MULTIEQUAL** | `(unique, 0x100073ea, 8)` | `(unique, 0x100073d2, 8), (unique, 0x100073da, 8), (unique, 0x100073e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x44d3e8` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006646, 4)` | Direct copy/assignment of a value |
| 1723 | `0x44d3e8` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100073ea, 8)` | Direct copy/assignment of a value |
| 1724 | `0x44d3f0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1725 | `0x44d3f0` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1726 | `0x44d3f8` | **PTRSUB** | `(unique, 0x10002e22, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1727 | `0x44d3f8` | **CALLOTHER** | `(unique, 0x10002e62, 8)` | `(const, 0x10000000, 4), (const, 0x68469d4c0044d3f8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1728 | `0x44d3f8` | **PTRADD** | `(unique, 0x10002e6a, 8)` | `(unique, 0x10002e22, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1729 | `0x44d3f8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002e6a, 8), (unique, 0x10002e62,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1730 | `0x44d3f8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x44d3f8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x44d3f8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x44d400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002e72, 8), (const, 0x19, 4)` | Store value to memory address |
| 1734 | `0x44d400` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x44d400` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x44d400` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xb86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x44d400` | **PTRSUB** | `(unique, 0x10002e72, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x44d400` | **PTRSUB** | `(unique, 0x10002e7a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x44d400` | **CALLOTHER** | `(unique, 0x10002eba, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d400, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1740 | `0x44d400` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002e7a, 8), (unique, 0x10002eba,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1741 | `0x44d40c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1742 | `0x44d410` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1743 | `0x44d414` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1744 | `0x44d430` | **CBRANCH** | `` | `(ram, 0x44d48c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1745 | `0x44d430` | **COPY** | `(unique, 0x10005e5a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1746 | `0x44d430` | **COPY** | `(unique, 0x1000662a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1747 | `0x44d430` | **COPY** | `(unique, 0x10006a6a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1748 | `0x44d430` | **COPY** | `(unique, 0x100073b2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1749 | `0x44d438` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1750 | `0x44d448` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1751 | `0x44d448` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1752 | `0x44d44c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1753 | `0x44d44c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1754 | `0x44d450` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1755 | `0x44d450` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x44d450` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a6a, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x44d450` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x44d450` | **COPY** | `(unique, 0x10005aea, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1759 | `0x44d45c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1760 | `0x44d45c` | **CBRANCH** | `` | `(ram, 0x44d480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1761 | `0x44d45c` | **COPY** | `(unique, 0x10005e5e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1762 | `0x44d45c` | **COPY** | `(unique, 0x1000662e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1763 | `0x44d45c` | **COPY** | `(unique, 0x100073ba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1764 | `0x44d464` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1765 | `0x44d464` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1766 | `0x44d470` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1767 | `0x44d470` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x44d470` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x44d470` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x44d478` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005aea, 8)` | Direct function call |
| 1771 | `0x44d478` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x44d478` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x44d478` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x44d47c` | **COPY** | `(unique, 0x10005e62, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1775 | `0x44d47c` | **COPY** | `(unique, 0x10006632, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1776 | `0x44d47c` | **COPY** | `(unique, 0x100073c2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1777 | `0x44d490` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005e5a, 4), (unique, 0x10005e5e, 4), (unique, 0x10005e62...` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x44d490` | **MULTIEQUAL** | `(unique, 0x10006636, 4)` | `(unique, 0x1000662a, 4), (unique, 0x1000662e, 4), (unique, 0x10006632...` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x44d490` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a6a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x44d490` | **MULTIEQUAL** | `(unique, 0x100073ca, 8)` | `(unique, 0x100073b2, 8), (unique, 0x100073ba, 8), (unique, 0x100073c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x44d490` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006636, 4)` | Direct copy/assignment of a value |
| 1782 | `0x44d490` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100073ca, 8)` | Direct copy/assignment of a value |
| 1783 | `0x44d498` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1784 | `0x44d498` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1785 | `0x44d4a0` | **PTRSUB** | `(unique, 0x10002ec2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1786 | `0x44d4a0` | **CALLOTHER** | `(unique, 0x10002f02, 8)` | `(const, 0x10000000, 4), (const, 0xdd3822580044d4a0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1787 | `0x44d4a0` | **PTRADD** | `(unique, 0x10002f0a, 8)` | `(unique, 0x10002ec2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1788 | `0x44d4a0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002f0a, 8), (unique, 0x10002f02,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1789 | `0x44d4a0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x96a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x44d4a0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x96a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x44d4a0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x96a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x44d4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002f12, 8), (const, 0x1a, 4)` | Store value to memory address |
| 1793 | `0x44d4a8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x44d4a8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x44d4a8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x44d4a8` | **PTRSUB** | `(unique, 0x10002f12, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x44d4a8` | **PTRSUB** | `(unique, 0x10002f1a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x44d4a8` | **CALLOTHER** | `(unique, 0x10002f5a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d4a8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1799 | `0x44d4a8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002f1a, 8), (unique, 0x10002f5a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1800 | `0x44d4b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1801 | `0x44d4b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1802 | `0x44d4bc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1803 | `0x44d4d8` | **CBRANCH** | `` | `(ram, 0x44d534, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1804 | `0x44d4d8` | **COPY** | `(unique, 0x10005e66, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1805 | `0x44d4d8` | **COPY** | `(unique, 0x1000661a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1806 | `0x44d4d8` | **COPY** | `(unique, 0x10006a66, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1807 | `0x44d4d8` | **COPY** | `(unique, 0x10007392, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1808 | `0x44d4e0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1809 | `0x44d4f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1810 | `0x44d4f0` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1811 | `0x44d4f4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1812 | `0x44d4f4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1813 | `0x44d4f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1814 | `0x44d4f8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xc39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x44d4f8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a66, 4), (const, 0xc39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x44d4f8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xc39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x44d4f8` | **COPY** | `(unique, 0x10005af2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1818 | `0x44d504` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1819 | `0x44d504` | **CBRANCH** | `` | `(ram, 0x44d528, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1820 | `0x44d504` | **COPY** | `(unique, 0x10005e6a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1821 | `0x44d504` | **COPY** | `(unique, 0x1000661e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1822 | `0x44d504` | **COPY** | `(unique, 0x1000739a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1823 | `0x44d50c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1824 | `0x44d50c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1825 | `0x44d518` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1826 | `0x44d518` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x44d518` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x44d518` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xc48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x44d520` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005af2, 8)` | Direct function call |
| 1830 | `0x44d520` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x44d520` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x44d520` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x44d524` | **COPY** | `(unique, 0x10005e6e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1834 | `0x44d524` | **COPY** | `(unique, 0x10006622, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1835 | `0x44d524` | **COPY** | `(unique, 0x100073a2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1836 | `0x44d538` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005e66, 4), (unique, 0x10005e6a, 4), (unique, 0x10005e6e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x44d538` | **MULTIEQUAL** | `(unique, 0x10006626, 4)` | `(unique, 0x1000661a, 4), (unique, 0x1000661e, 4), (unique, 0x10006622...` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x44d538` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a66, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x44d538` | **MULTIEQUAL** | `(unique, 0x100073aa, 8)` | `(unique, 0x10007392, 8), (unique, 0x1000739a, 8), (unique, 0x100073a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x44d538` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006626, 4)` | Direct copy/assignment of a value |
| 1841 | `0x44d538` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100073aa, 8)` | Direct copy/assignment of a value |
| 1842 | `0x44d540` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1843 | `0x44d540` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1844 | `0x44d548` | **PTRSUB** | `(unique, 0x10002f62, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x44d548` | **CALLOTHER** | `(unique, 0x10002fa2, 8)` | `(const, 0x10000000, 4), (const, 0xcf1c2dd60044d548, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1846 | `0x44d548` | **PTRADD** | `(unique, 0x10002faa, 8)` | `(unique, 0x10002f62, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1847 | `0x44d548` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002faa, 8), (unique, 0x10002fa2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1848 | `0x44d548` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x96c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x44d548` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x96c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x44d548` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x96c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x44d558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002fb2, 8), (const, 0x1b, 4)` | Store value to memory address |
| 1852 | `0x44d558` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x44d558` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x44d558` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x44d558` | **PTRSUB** | `(unique, 0x10002fb2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x44d558` | **PTRSUB** | `(unique, 0x10002fba, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x44d558` | **CALLOTHER** | `(unique, 0x10002ffa, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d558, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1858 | `0x44d558` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002fba, 8), (unique, 0x10002ffa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1859 | `0x44d564` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1860 | `0x44d568` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1861 | `0x44d56c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1862 | `0x44d57c` | **CBRANCH** | `` | `(ram, 0x44d5d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1863 | `0x44d57c` | **COPY** | `(unique, 0x10005e72, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1864 | `0x44d57c` | **COPY** | `(unique, 0x1000660a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1865 | `0x44d57c` | **COPY** | `(unique, 0x10006a62, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1866 | `0x44d57c` | **COPY** | `(unique, 0x10007372, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1867 | `0x44d584` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1868 | `0x44d594` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1869 | `0x44d594` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1870 | `0x44d598` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1871 | `0x44d598` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1872 | `0x44d59c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1873 | `0x44d59c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x44d59c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a62, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x44d59c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x44d59c` | **COPY** | `(unique, 0x10005afa, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1877 | `0x44d5a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1878 | `0x44d5a8` | **CBRANCH** | `` | `(ram, 0x44d5cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1879 | `0x44d5a8` | **COPY** | `(unique, 0x10005e76, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1880 | `0x44d5a8` | **COPY** | `(unique, 0x1000660e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1881 | `0x44d5a8` | **COPY** | `(unique, 0x1000737a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1882 | `0x44d5b0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1883 | `0x44d5b0` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1884 | `0x44d5bc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1885 | `0x44d5bc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x44d5bc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x44d5bc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x44d5c4` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005afa, 8)` | Direct function call |
| 1889 | `0x44d5c4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x44d5c4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x44d5c4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x44d5c8` | **COPY** | `(unique, 0x10005e7a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1893 | `0x44d5c8` | **COPY** | `(unique, 0x10006612, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1894 | `0x44d5c8` | **COPY** | `(unique, 0x10007382, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1895 | `0x44d5dc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005e72, 4), (unique, 0x10005e76, 4), (unique, 0x10005e7a...` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x44d5dc` | **MULTIEQUAL** | `(unique, 0x10006616, 4)` | `(unique, 0x1000660a, 4), (unique, 0x1000660e, 4), (unique, 0x10006612...` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x44d5dc` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a62, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x44d5dc` | **MULTIEQUAL** | `(unique, 0x1000738a, 8)` | `(unique, 0x10007372, 8), (unique, 0x1000737a, 8), (unique, 0x10007382...` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x44d5dc` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006616, 4)` | Direct copy/assignment of a value |
| 1900 | `0x44d5dc` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000738a, 8)` | Direct copy/assignment of a value |
| 1901 | `0x44d5e4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1902 | `0x44d5e4` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1903 | `0x44d5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000300a, 8), (const, 0x51, 1)` | Store value to memory address |
| 1904 | `0x44d5ec` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x44d5ec` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x44d5ec` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x44d5ec` | **PTRSUB** | `(unique, 0x10003002, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x44d5ec` | **PTRADD** | `(unique, 0x1000300a, 8)` | `(unique, 0x10003002, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1909 | `0x44d5ec` | **PTRSUB** | `(unique, 0x10003012, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x44d5ec` | **PTRADD** | `(unique, 0x1000301a, 8)` | `(unique, 0x10003012, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1911 | `0x44d5ec` | **PTRSUB** | `(unique, 0x10003022, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x44d5ec` | **PTRADD** | `(unique, 0x1000302a, 8)` | `(unique, 0x10003022, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1913 | `0x44d5ec` | **PTRSUB** | `(unique, 0x10003032, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x44d5ec` | **PTRADD** | `(unique, 0x1000303a, 8)` | `(unique, 0x10003032, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1915 | `0x44d5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000301a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1916 | `0x44d5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000302a, 8), (const, 0x42, 1)` | Store value to memory address |
| 1917 | `0x44d5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000303a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1918 | `0x44d5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003042, 8), (const, 0x1c, 4)` | Store value to memory address |
| 1919 | `0x44d5fc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x44d5fc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x44d5fc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x44d5fc` | **PTRSUB** | `(unique, 0x10003042, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1923 | `0x44d5fc` | **PTRSUB** | `(unique, 0x1000304a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1924 | `0x44d5fc` | **CALLOTHER** | `(unique, 0x1000308a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d5fc, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1925 | `0x44d5fc` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000304a, 8), (unique, 0x1000308a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1926 | `0x44d608` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1927 | `0x44d60c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1928 | `0x44d610` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1929 | `0x44d620` | **CBRANCH** | `` | `(ram, 0x44d67c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1930 | `0x44d620` | **COPY** | `(unique, 0x10005e7e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1931 | `0x44d620` | **COPY** | `(unique, 0x100065fa, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1932 | `0x44d620` | **COPY** | `(unique, 0x10006a5e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1933 | `0x44d620` | **COPY** | `(unique, 0x10007352, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1934 | `0x44d628` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1935 | `0x44d638` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 1936 | `0x44d638` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1937 | `0x44d63c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1938 | `0x44d63c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1939 | `0x44d640` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1940 | `0x44d640` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x44d640` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a5e, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x44d640` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x44d640` | **COPY** | `(unique, 0x10005b02, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 1944 | `0x44d64c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1945 | `0x44d64c` | **CBRANCH** | `` | `(ram, 0x44d670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1946 | `0x44d64c` | **COPY** | `(unique, 0x10005e82, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1947 | `0x44d64c` | **COPY** | `(unique, 0x100065fe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1948 | `0x44d64c` | **COPY** | `(unique, 0x1000735a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1949 | `0x44d654` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1950 | `0x44d654` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 1951 | `0x44d660` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 1952 | `0x44d660` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x44d660` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x44d660` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x44d668` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b02, 8)` | Direct function call |
| 1956 | `0x44d668` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x44d668` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x44d668` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x44d66c` | **COPY** | `(unique, 0x10005e86, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 1960 | `0x44d66c` | **COPY** | `(unique, 0x10006602, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1961 | `0x44d66c` | **COPY** | `(unique, 0x10007362, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1962 | `0x44d680` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005e7e, 4), (unique, 0x10005e82, 4), (unique, 0x10005e86...` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x44d680` | **MULTIEQUAL** | `(unique, 0x10006606, 4)` | `(unique, 0x100065fa, 4), (unique, 0x100065fe, 4), (unique, 0x10006602...` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x44d680` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a5e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x44d680` | **MULTIEQUAL** | `(unique, 0x1000736a, 8)` | `(unique, 0x10007352, 8), (unique, 0x1000735a, 8), (unique, 0x10007362...` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x44d680` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006606, 4)` | Direct copy/assignment of a value |
| 1967 | `0x44d680` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000736a, 8)` | Direct copy/assignment of a value |
| 1968 | `0x44d688` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 1969 | `0x44d688` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1970 | `0x44d690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000309a, 8), (const, 0x57, 1)` | Store value to memory address |
| 1971 | `0x44d690` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x44d690` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x44d690` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x44d690` | **PTRSUB** | `(unique, 0x10003092, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1975 | `0x44d690` | **PTRADD** | `(unique, 0x1000309a, 8)` | `(unique, 0x10003092, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1976 | `0x44d690` | **PTRSUB** | `(unique, 0x100030a2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1977 | `0x44d690` | **PTRADD** | `(unique, 0x100030aa, 8)` | `(unique, 0x100030a2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1978 | `0x44d690` | **PTRSUB** | `(unique, 0x100030b2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x44d690` | **PTRADD** | `(unique, 0x100030ba, 8)` | `(unique, 0x100030b2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1980 | `0x44d690` | **PTRSUB** | `(unique, 0x100030c2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x44d690` | **PTRADD** | `(unique, 0x100030ca, 8)` | `(unique, 0x100030c2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1982 | `0x44d690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100030aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 1983 | `0x44d690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100030ba, 8), (const, 0x42, 1)` | Store value to memory address |
| 1984 | `0x44d690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100030ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 1985 | `0x44d6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100030d2, 8), (const, 0x1d, 4)` | Store value to memory address |
| 1986 | `0x44d6a0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x44d6a0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x44d6a0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x44d6a0` | **PTRSUB** | `(unique, 0x100030d2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1990 | `0x44d6a0` | **PTRSUB** | `(unique, 0x100030da, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x44d6a0` | **CALLOTHER** | `(unique, 0x1000311a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d6a0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1992 | `0x44d6a0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100030da, 8), (unique, 0x1000311a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1993 | `0x44d6ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 1994 | `0x44d6b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 1995 | `0x44d6b4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1996 | `0x44d6c4` | **CBRANCH** | `` | `(ram, 0x44d720, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1997 | `0x44d6c4` | **COPY** | `(unique, 0x10005e8a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1998 | `0x44d6c4` | **COPY** | `(unique, 0x100065ea, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 1999 | `0x44d6c4` | **COPY** | `(unique, 0x10006a5a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2000 | `0x44d6c4` | **COPY** | `(unique, 0x10007332, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2001 | `0x44d6cc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2002 | `0x44d6dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2003 | `0x44d6dc` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2004 | `0x44d6e0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2005 | `0x44d6e0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2006 | `0x44d6e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2007 | `0x44d6e4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xd80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x44d6e4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a5a, 4), (const, 0xd80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x44d6e4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xd80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x44d6e4` | **COPY** | `(unique, 0x10005b0a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2011 | `0x44d6f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2012 | `0x44d6f0` | **CBRANCH** | `` | `(ram, 0x44d714, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2013 | `0x44d6f0` | **COPY** | `(unique, 0x10005e8e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2014 | `0x44d6f0` | **COPY** | `(unique, 0x100065ee, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2015 | `0x44d6f0` | **COPY** | `(unique, 0x1000733a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2016 | `0x44d6f8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2017 | `0x44d6f8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2018 | `0x44d704` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2019 | `0x44d704` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x44d704` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x44d704` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x44d70c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b0a, 8)` | Direct function call |
| 2023 | `0x44d70c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x44d70c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x44d70c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xd92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x44d710` | **COPY** | `(unique, 0x10005e92, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2027 | `0x44d710` | **COPY** | `(unique, 0x100065f2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2028 | `0x44d710` | **COPY** | `(unique, 0x10007342, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2029 | `0x44d724` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005e8a, 4), (unique, 0x10005e8e, 4), (unique, 0x10005e92...` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x44d724` | **MULTIEQUAL** | `(unique, 0x100065f6, 4)` | `(unique, 0x100065ea, 4), (unique, 0x100065ee, 4), (unique, 0x100065f2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x44d724` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a5a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x44d724` | **MULTIEQUAL** | `(unique, 0x1000734a, 8)` | `(unique, 0x10007332, 8), (unique, 0x1000733a, 8), (unique, 0x10007342...` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x44d724` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100065f6, 4)` | Direct copy/assignment of a value |
| 2034 | `0x44d724` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000734a, 8)` | Direct copy/assignment of a value |
| 2035 | `0x44d72c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2036 | `0x44d72c` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2037 | `0x44d734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000312a, 8), (const, 0x45, 1)` | Store value to memory address |
| 2038 | `0x44d734` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x44d734` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x44d734` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xda7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x44d734` | **PTRSUB** | `(unique, 0x10003122, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x44d734` | **PTRADD** | `(unique, 0x1000312a, 8)` | `(unique, 0x10003122, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2043 | `0x44d734` | **PTRSUB** | `(unique, 0x10003132, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2044 | `0x44d734` | **PTRADD** | `(unique, 0x1000313a, 8)` | `(unique, 0x10003132, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2045 | `0x44d734` | **PTRSUB** | `(unique, 0x10003142, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2046 | `0x44d734` | **PTRADD** | `(unique, 0x1000314a, 8)` | `(unique, 0x10003142, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2047 | `0x44d734` | **PTRSUB** | `(unique, 0x10003152, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x44d734` | **PTRADD** | `(unique, 0x1000315a, 8)` | `(unique, 0x10003152, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2049 | `0x44d734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000313a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2050 | `0x44d734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000314a, 8), (const, 0x42, 1)` | Store value to memory address |
| 2051 | `0x44d734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000315a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2052 | `0x44d744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003162, 8), (const, 0x1e, 4)` | Store value to memory address |
| 2053 | `0x44d744` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x44d744` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x44d744` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x44d744` | **PTRSUB** | `(unique, 0x10003162, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x44d744` | **PTRSUB** | `(unique, 0x1000316a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x44d744` | **CALLOTHER** | `(unique, 0x100031aa, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d744, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2059 | `0x44d744` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000316a, 8), (unique, 0x100031aa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2060 | `0x44d750` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2061 | `0x44d754` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2062 | `0x44d758` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2063 | `0x44d768` | **CBRANCH** | `` | `(ram, 0x44d7c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2064 | `0x44d768` | **COPY** | `(unique, 0x10005e96, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2065 | `0x44d768` | **COPY** | `(unique, 0x100065da, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2066 | `0x44d768` | **COPY** | `(unique, 0x10006a56, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2067 | `0x44d768` | **COPY** | `(unique, 0x10007312, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2068 | `0x44d770` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2069 | `0x44d780` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2070 | `0x44d780` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2071 | `0x44d784` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2072 | `0x44d784` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2073 | `0x44d788` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2074 | `0x44d788` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xded, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x44d788` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a56, 4), (const, 0xded, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x44d788` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xded, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x44d788` | **COPY** | `(unique, 0x10005b12, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2078 | `0x44d794` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2079 | `0x44d794` | **CBRANCH** | `` | `(ram, 0x44d7b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2080 | `0x44d794` | **COPY** | `(unique, 0x10005e9a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2081 | `0x44d794` | **COPY** | `(unique, 0x100065de, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2082 | `0x44d794` | **COPY** | `(unique, 0x1000731a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2083 | `0x44d79c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2084 | `0x44d79c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2085 | `0x44d7a8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2086 | `0x44d7a8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x44d7a8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x44d7a8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x44d7b0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b12, 8)` | Direct function call |
| 2090 | `0x44d7b0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x44d7b0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x44d7b0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xdff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x44d7b4` | **COPY** | `(unique, 0x10005e9e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2094 | `0x44d7b4` | **COPY** | `(unique, 0x100065e2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2095 | `0x44d7b4` | **COPY** | `(unique, 0x10007322, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2096 | `0x44d7c8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005e96, 4), (unique, 0x10005e9a, 4), (unique, 0x10005e9e...` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x44d7c8` | **MULTIEQUAL** | `(unique, 0x100065e6, 4)` | `(unique, 0x100065da, 4), (unique, 0x100065de, 4), (unique, 0x100065e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x44d7c8` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a56, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x44d7c8` | **MULTIEQUAL** | `(unique, 0x1000732a, 8)` | `(unique, 0x10007312, 8), (unique, 0x1000731a, 8), (unique, 0x10007322...` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x44d7c8` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100065e6, 4)` | Direct copy/assignment of a value |
| 2101 | `0x44d7c8` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000732a, 8)` | Direct copy/assignment of a value |
| 2102 | `0x44d7d0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2103 | `0x44d7d0` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2104 | `0x44d7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100031ba, 8), (const, 0x52, 1)` | Store value to memory address |
| 2105 | `0x44d7d8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x44d7d8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x44d7d8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x44d7d8` | **PTRSUB** | `(unique, 0x100031b2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2109 | `0x44d7d8` | **PTRADD** | `(unique, 0x100031ba, 8)` | `(unique, 0x100031b2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2110 | `0x44d7d8` | **PTRSUB** | `(unique, 0x100031c2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2111 | `0x44d7d8` | **PTRADD** | `(unique, 0x100031ca, 8)` | `(unique, 0x100031c2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2112 | `0x44d7d8` | **PTRSUB** | `(unique, 0x100031d2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2113 | `0x44d7d8` | **PTRADD** | `(unique, 0x100031da, 8)` | `(unique, 0x100031d2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2114 | `0x44d7d8` | **PTRSUB** | `(unique, 0x100031e2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2115 | `0x44d7d8` | **PTRADD** | `(unique, 0x100031ea, 8)` | `(unique, 0x100031e2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2116 | `0x44d7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100031ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 2117 | `0x44d7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100031da, 8), (const, 0x42, 1)` | Store value to memory address |
| 2118 | `0x44d7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100031ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 2119 | `0x44d7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100031f2, 8), (const, 0x1f, 4)` | Store value to memory address |
| 2120 | `0x44d7e8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x44d7e8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x44d7e8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x44d7e8` | **PTRSUB** | `(unique, 0x100031f2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2124 | `0x44d7e8` | **PTRSUB** | `(unique, 0x100031fa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2125 | `0x44d7e8` | **CALLOTHER** | `(unique, 0x1000323a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d7e8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2126 | `0x44d7e8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100031fa, 8), (unique, 0x1000323a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2127 | `0x44d7f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2128 | `0x44d7f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2129 | `0x44d7fc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2130 | `0x44d80c` | **CBRANCH** | `` | `(ram, 0x44d868, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2131 | `0x44d80c` | **COPY** | `(unique, 0x10005ea2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2132 | `0x44d80c` | **COPY** | `(unique, 0x100065ca, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2133 | `0x44d80c` | **COPY** | `(unique, 0x10006a52, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2134 | `0x44d80c` | **COPY** | `(unique, 0x100072f2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2135 | `0x44d814` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2136 | `0x44d824` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2137 | `0x44d824` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2138 | `0x44d828` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2139 | `0x44d828` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2140 | `0x44d82c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2141 | `0x44d82c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x44d82c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a52, 4), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x44d82c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x44d82c` | **COPY** | `(unique, 0x10005b1a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2145 | `0x44d838` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2146 | `0x44d838` | **CBRANCH** | `` | `(ram, 0x44d85c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2147 | `0x44d838` | **COPY** | `(unique, 0x10005ea6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2148 | `0x44d838` | **COPY** | `(unique, 0x100065ce, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2149 | `0x44d838` | **COPY** | `(unique, 0x100072fa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2150 | `0x44d840` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2151 | `0x44d840` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2152 | `0x44d84c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2153 | `0x44d84c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x44d84c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x44d84c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xe69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x44d854` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b1a, 8)` | Direct function call |
| 2157 | `0x44d854` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x44d854` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x44d854` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x44d858` | **COPY** | `(unique, 0x10005eaa, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2161 | `0x44d858` | **COPY** | `(unique, 0x100065d2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2162 | `0x44d858` | **COPY** | `(unique, 0x10007302, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2163 | `0x44d86c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005ea2, 4), (unique, 0x10005ea6, 4), (unique, 0x10005eaa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x44d86c` | **MULTIEQUAL** | `(unique, 0x100065d6, 4)` | `(unique, 0x100065ca, 4), (unique, 0x100065ce, 4), (unique, 0x100065d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x44d86c` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a52, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x44d86c` | **MULTIEQUAL** | `(unique, 0x1000730a, 8)` | `(unique, 0x100072f2, 8), (unique, 0x100072fa, 8), (unique, 0x10007302...` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x44d86c` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100065d6, 4)` | Direct copy/assignment of a value |
| 2168 | `0x44d86c` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000730a, 8)` | Direct copy/assignment of a value |
| 2169 | `0x44d874` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2170 | `0x44d874` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2171 | `0x44d87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000324a, 8), (const, 0x54, 1)` | Store value to memory address |
| 2172 | `0x44d87c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x44d87c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x44d87c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x44d87c` | **PTRSUB** | `(unique, 0x10003242, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2176 | `0x44d87c` | **PTRADD** | `(unique, 0x1000324a, 8)` | `(unique, 0x10003242, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2177 | `0x44d87c` | **PTRSUB** | `(unique, 0x10003252, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2178 | `0x44d87c` | **PTRADD** | `(unique, 0x1000325a, 8)` | `(unique, 0x10003252, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2179 | `0x44d87c` | **PTRSUB** | `(unique, 0x10003262, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2180 | `0x44d87c` | **PTRADD** | `(unique, 0x1000326a, 8)` | `(unique, 0x10003262, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2181 | `0x44d87c` | **PTRSUB** | `(unique, 0x10003272, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x44d87c` | **PTRADD** | `(unique, 0x1000327a, 8)` | `(unique, 0x10003272, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2183 | `0x44d87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000325a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2184 | `0x44d87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000326a, 8), (const, 0x42, 1)` | Store value to memory address |
| 2185 | `0x44d87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000327a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2186 | `0x44d88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003282, 8), (const, 0x20, 4)` | Store value to memory address |
| 2187 | `0x44d88c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x44d88c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x44d88c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x44d88c` | **PTRSUB** | `(unique, 0x10003282, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2191 | `0x44d88c` | **PTRSUB** | `(unique, 0x1000328a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x44d88c` | **CALLOTHER** | `(unique, 0x100032ca, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d88c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2193 | `0x44d88c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000328a, 8), (unique, 0x100032ca,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2194 | `0x44d898` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2195 | `0x44d89c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2196 | `0x44d8a0` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2197 | `0x44d8b0` | **CBRANCH** | `` | `(ram, 0x44d90c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2198 | `0x44d8b0` | **COPY** | `(unique, 0x10005eae, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2199 | `0x44d8b0` | **COPY** | `(unique, 0x100065ba, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2200 | `0x44d8b0` | **COPY** | `(unique, 0x10006a4e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2201 | `0x44d8b0` | **COPY** | `(unique, 0x100072d2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2202 | `0x44d8b8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2203 | `0x44d8c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2204 | `0x44d8c8` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2205 | `0x44d8cc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2206 | `0x44d8cc` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2207 | `0x44d8d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2208 | `0x44d8d0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xec7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x44d8d0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a4e, 4), (const, 0xec7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x44d8d0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xec7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x44d8d0` | **COPY** | `(unique, 0x10005b22, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2212 | `0x44d8dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2213 | `0x44d8dc` | **CBRANCH** | `` | `(ram, 0x44d900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2214 | `0x44d8dc` | **COPY** | `(unique, 0x10005eb2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2215 | `0x44d8dc` | **COPY** | `(unique, 0x100065be, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2216 | `0x44d8dc` | **COPY** | `(unique, 0x100072da, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2217 | `0x44d8e4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2218 | `0x44d8e4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2219 | `0x44d8f0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2220 | `0x44d8f0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x44d8f0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x44d8f0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x44d8f8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b22, 8)` | Direct function call |
| 2224 | `0x44d8f8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xed9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x44d8f8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xed9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x44d8f8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xed9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x44d8fc` | **COPY** | `(unique, 0x10005eb6, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2228 | `0x44d8fc` | **COPY** | `(unique, 0x100065c2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2229 | `0x44d8fc` | **COPY** | `(unique, 0x100072e2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2230 | `0x44d910` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005eae, 4), (unique, 0x10005eb2, 4), (unique, 0x10005eb6...` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x44d910` | **MULTIEQUAL** | `(unique, 0x100065c6, 4)` | `(unique, 0x100065ba, 4), (unique, 0x100065be, 4), (unique, 0x100065c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x44d910` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a4e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x44d910` | **MULTIEQUAL** | `(unique, 0x100072ea, 8)` | `(unique, 0x100072d2, 8), (unique, 0x100072da, 8), (unique, 0x100072e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x44d910` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100065c6, 4)` | Direct copy/assignment of a value |
| 2235 | `0x44d910` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100072ea, 8)` | Direct copy/assignment of a value |
| 2236 | `0x44d918` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2237 | `0x44d918` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2238 | `0x44d920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100032da, 8), (const, 0x59, 1)` | Store value to memory address |
| 2239 | `0x44d920` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x44d920` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x44d920` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x44d920` | **PTRSUB** | `(unique, 0x100032d2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2243 | `0x44d920` | **PTRADD** | `(unique, 0x100032da, 8)` | `(unique, 0x100032d2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2244 | `0x44d920` | **PTRSUB** | `(unique, 0x100032e2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2245 | `0x44d920` | **PTRADD** | `(unique, 0x100032ea, 8)` | `(unique, 0x100032e2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2246 | `0x44d920` | **PTRSUB** | `(unique, 0x100032f2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2247 | `0x44d920` | **PTRADD** | `(unique, 0x100032fa, 8)` | `(unique, 0x100032f2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2248 | `0x44d920` | **PTRSUB** | `(unique, 0x10003302, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2249 | `0x44d920` | **PTRADD** | `(unique, 0x1000330a, 8)` | `(unique, 0x10003302, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2250 | `0x44d920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100032ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 2251 | `0x44d920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100032fa, 8), (const, 0x42, 1)` | Store value to memory address |
| 2252 | `0x44d920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000330a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2253 | `0x44d930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003312, 8), (const, 0x21, 4)` | Store value to memory address |
| 2254 | `0x44d930` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x44d930` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x44d930` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x44d930` | **PTRSUB** | `(unique, 0x10003312, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2258 | `0x44d930` | **PTRSUB** | `(unique, 0x1000331a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2259 | `0x44d930` | **CALLOTHER** | `(unique, 0x1000335a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d930, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2260 | `0x44d930` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000331a, 8), (unique, 0x1000335a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2261 | `0x44d93c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2262 | `0x44d940` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2263 | `0x44d944` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2264 | `0x44d954` | **CBRANCH** | `` | `(ram, 0x44d9b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2265 | `0x44d954` | **COPY** | `(unique, 0x10005eba, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2266 | `0x44d954` | **COPY** | `(unique, 0x100065aa, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2267 | `0x44d954` | **COPY** | `(unique, 0x10006a4a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2268 | `0x44d954` | **COPY** | `(unique, 0x100072b2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2269 | `0x44d95c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2270 | `0x44d96c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2271 | `0x44d96c` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2272 | `0x44d970` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2273 | `0x44d970` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2274 | `0x44d974` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2275 | `0x44d974` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x44d974` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a4a, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x44d974` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xf34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x44d974` | **COPY** | `(unique, 0x10005b2a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2279 | `0x44d980` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2280 | `0x44d980` | **CBRANCH** | `` | `(ram, 0x44d9a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2281 | `0x44d980` | **COPY** | `(unique, 0x10005ebe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2282 | `0x44d980` | **COPY** | `(unique, 0x100065ae, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2283 | `0x44d980` | **COPY** | `(unique, 0x100072ba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2284 | `0x44d988` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2285 | `0x44d988` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2286 | `0x44d994` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2287 | `0x44d994` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x44d994` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x44d994` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x44d99c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b2a, 8)` | Direct function call |
| 2291 | `0x44d99c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x44d99c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x44d99c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x44d9a0` | **COPY** | `(unique, 0x10005ec2, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2295 | `0x44d9a0` | **COPY** | `(unique, 0x100065b2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2296 | `0x44d9a0` | **COPY** | `(unique, 0x100072c2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2297 | `0x44d9b4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005eba, 4), (unique, 0x10005ebe, 4), (unique, 0x10005ec2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x44d9b4` | **MULTIEQUAL** | `(unique, 0x100065b6, 4)` | `(unique, 0x100065aa, 4), (unique, 0x100065ae, 4), (unique, 0x100065b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x44d9b4` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a4a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x44d9b4` | **MULTIEQUAL** | `(unique, 0x100072ca, 8)` | `(unique, 0x100072b2, 8), (unique, 0x100072ba, 8), (unique, 0x100072c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x44d9b4` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100065b6, 4)` | Direct copy/assignment of a value |
| 2302 | `0x44d9b4` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100072ca, 8)` | Direct copy/assignment of a value |
| 2303 | `0x44d9bc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2304 | `0x44d9bc` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2305 | `0x44d9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000336a, 8), (const, 0x55, 1)` | Store value to memory address |
| 2306 | `0x44d9c4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x44d9c4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x44d9c4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x44d9c4` | **PTRSUB** | `(unique, 0x10003362, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2310 | `0x44d9c4` | **PTRADD** | `(unique, 0x1000336a, 8)` | `(unique, 0x10003362, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2311 | `0x44d9c4` | **PTRSUB** | `(unique, 0x10003372, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2312 | `0x44d9c4` | **PTRADD** | `(unique, 0x1000337a, 8)` | `(unique, 0x10003372, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2313 | `0x44d9c4` | **PTRSUB** | `(unique, 0x10003382, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2314 | `0x44d9c4` | **PTRADD** | `(unique, 0x1000338a, 8)` | `(unique, 0x10003382, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2315 | `0x44d9c4` | **PTRSUB** | `(unique, 0x10003392, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2316 | `0x44d9c4` | **PTRADD** | `(unique, 0x1000339a, 8)` | `(unique, 0x10003392, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2317 | `0x44d9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000337a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2318 | `0x44d9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000338a, 8), (const, 0x42, 1)` | Store value to memory address |
| 2319 | `0x44d9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000339a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2320 | `0x44d9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100033a2, 8), (const, 0x22, 4)` | Store value to memory address |
| 2321 | `0x44d9d4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x44d9d4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x44d9d4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x44d9d4` | **PTRSUB** | `(unique, 0x100033a2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2325 | `0x44d9d4` | **PTRSUB** | `(unique, 0x100033aa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x44d9d4` | **CALLOTHER** | `(unique, 0x100033ea, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044d9d4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2327 | `0x44d9d4` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100033aa, 8), (unique, 0x100033ea,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2328 | `0x44d9e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2329 | `0x44d9e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2330 | `0x44d9e8` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2331 | `0x44d9f8` | **CBRANCH** | `` | `(ram, 0x44da54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2332 | `0x44d9f8` | **COPY** | `(unique, 0x10005ec6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2333 | `0x44d9f8` | **COPY** | `(unique, 0x1000659a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2334 | `0x44d9f8` | **COPY** | `(unique, 0x10006a46, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2335 | `0x44d9f8` | **COPY** | `(unique, 0x10007292, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2336 | `0x44da00` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2337 | `0x44da10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2338 | `0x44da10` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2339 | `0x44da14` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2340 | `0x44da14` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2341 | `0x44da18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2342 | `0x44da18` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x44da18` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a46, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x44da18` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x44da18` | **COPY** | `(unique, 0x10005b32, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2346 | `0x44da24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2347 | `0x44da24` | **CBRANCH** | `` | `(ram, 0x44da48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2348 | `0x44da24` | **COPY** | `(unique, 0x10005eca, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2349 | `0x44da24` | **COPY** | `(unique, 0x1000659e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2350 | `0x44da24` | **COPY** | `(unique, 0x1000729a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2351 | `0x44da2c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2352 | `0x44da2c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2353 | `0x44da38` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2354 | `0x44da38` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x44da38` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x44da38` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x44da40` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b32, 8)` | Direct function call |
| 2358 | `0x44da40` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x44da40` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x44da40` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x44da44` | **COPY** | `(unique, 0x10005ece, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2362 | `0x44da44` | **COPY** | `(unique, 0x100065a2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2363 | `0x44da44` | **COPY** | `(unique, 0x100072a2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2364 | `0x44da58` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005ec6, 4), (unique, 0x10005eca, 4), (unique, 0x10005ece...` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x44da58` | **MULTIEQUAL** | `(unique, 0x100065a6, 4)` | `(unique, 0x1000659a, 4), (unique, 0x1000659e, 4), (unique, 0x100065a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x44da58` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a46, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x44da58` | **MULTIEQUAL** | `(unique, 0x100072aa, 8)` | `(unique, 0x10007292, 8), (unique, 0x1000729a, 8), (unique, 0x100072a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x44da58` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100065a6, 4)` | Direct copy/assignment of a value |
| 2369 | `0x44da58` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100072aa, 8)` | Direct copy/assignment of a value |
| 2370 | `0x44da60` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2371 | `0x44da60` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2372 | `0x44da68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100033fa, 8), (const, 0x49, 1)` | Store value to memory address |
| 2373 | `0x44da68` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x44da68` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x44da68` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x44da68` | **PTRSUB** | `(unique, 0x100033f2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2377 | `0x44da68` | **PTRADD** | `(unique, 0x100033fa, 8)` | `(unique, 0x100033f2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2378 | `0x44da68` | **PTRSUB** | `(unique, 0x10003402, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2379 | `0x44da68` | **PTRADD** | `(unique, 0x1000340a, 8)` | `(unique, 0x10003402, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2380 | `0x44da68` | **PTRSUB** | `(unique, 0x10003412, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2381 | `0x44da68` | **PTRADD** | `(unique, 0x1000341a, 8)` | `(unique, 0x10003412, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2382 | `0x44da68` | **PTRSUB** | `(unique, 0x10003422, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x44da68` | **PTRADD** | `(unique, 0x1000342a, 8)` | `(unique, 0x10003422, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2384 | `0x44da68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000340a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2385 | `0x44da68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000341a, 8), (const, 0x42, 1)` | Store value to memory address |
| 2386 | `0x44da68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000342a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2387 | `0x44da78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003432, 8), (const, 0x23, 4)` | Store value to memory address |
| 2388 | `0x44da78` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0xfd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x44da78` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xfd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x44da78` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xfd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x44da78` | **PTRSUB** | `(unique, 0x10003432, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2392 | `0x44da78` | **PTRSUB** | `(unique, 0x1000343a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2393 | `0x44da78` | **CALLOTHER** | `(unique, 0x1000347a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044da78, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2394 | `0x44da78` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000343a, 8), (unique, 0x1000347a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2395 | `0x44da84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2396 | `0x44da88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2397 | `0x44da8c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2398 | `0x44da9c` | **CBRANCH** | `` | `(ram, 0x44daf8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2399 | `0x44da9c` | **COPY** | `(unique, 0x10005ed2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2400 | `0x44da9c` | **COPY** | `(unique, 0x1000658a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2401 | `0x44da9c` | **COPY** | `(unique, 0x10006a42, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2402 | `0x44da9c` | **COPY** | `(unique, 0x10007272, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2403 | `0x44daa4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2404 | `0x44dab4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2405 | `0x44dab4` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2406 | `0x44dab8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2407 | `0x44dab8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2408 | `0x44dabc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2409 | `0x44dabc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x100e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x44dabc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a42, 4), (const, 0x100e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x44dabc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x100e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x44dabc` | **COPY** | `(unique, 0x10005b3a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2413 | `0x44dac8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2414 | `0x44dac8` | **CBRANCH** | `` | `(ram, 0x44daec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2415 | `0x44dac8` | **COPY** | `(unique, 0x10005ed6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2416 | `0x44dac8` | **COPY** | `(unique, 0x1000658e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2417 | `0x44dac8` | **COPY** | `(unique, 0x1000727a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2418 | `0x44dad0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2419 | `0x44dad0` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2420 | `0x44dadc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2421 | `0x44dadc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x44dadc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x44dadc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x44dae4` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b3a, 8)` | Direct function call |
| 2425 | `0x44dae4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x44dae4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x44dae4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1020, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x44dae8` | **COPY** | `(unique, 0x10005eda, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2429 | `0x44dae8` | **COPY** | `(unique, 0x10006592, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2430 | `0x44dae8` | **COPY** | `(unique, 0x10007282, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2431 | `0x44dafc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005ed2, 4), (unique, 0x10005ed6, 4), (unique, 0x10005eda...` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x44dafc` | **MULTIEQUAL** | `(unique, 0x10006596, 4)` | `(unique, 0x1000658a, 4), (unique, 0x1000658e, 4), (unique, 0x10006592...` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x44dafc` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a42, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x44dafc` | **MULTIEQUAL** | `(unique, 0x1000728a, 8)` | `(unique, 0x10007272, 8), (unique, 0x1000727a, 8), (unique, 0x10007282...` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x44dafc` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006596, 4)` | Direct copy/assignment of a value |
| 2436 | `0x44dafc` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000728a, 8)` | Direct copy/assignment of a value |
| 2437 | `0x44db04` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2438 | `0x44db04` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2439 | `0x44db0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000348a, 8), (const, 0x4f, 1)` | Store value to memory address |
| 2440 | `0x44db0c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1035, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x44db0c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1035, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x44db0c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1035, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x44db0c` | **PTRSUB** | `(unique, 0x10003482, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2444 | `0x44db0c` | **PTRADD** | `(unique, 0x1000348a, 8)` | `(unique, 0x10003482, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2445 | `0x44db0c` | **PTRSUB** | `(unique, 0x10003492, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2446 | `0x44db0c` | **PTRADD** | `(unique, 0x1000349a, 8)` | `(unique, 0x10003492, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2447 | `0x44db0c` | **PTRSUB** | `(unique, 0x100034a2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2448 | `0x44db0c` | **PTRADD** | `(unique, 0x100034aa, 8)` | `(unique, 0x100034a2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2449 | `0x44db0c` | **PTRSUB** | `(unique, 0x100034b2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2450 | `0x44db0c` | **PTRADD** | `(unique, 0x100034ba, 8)` | `(unique, 0x100034b2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2451 | `0x44db0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000349a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2452 | `0x44db0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100034aa, 8), (const, 0x42, 1)` | Store value to memory address |
| 2453 | `0x44db0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100034ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 2454 | `0x44db1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100034c2, 8), (const, 0x24, 4)` | Store value to memory address |
| 2455 | `0x44db1c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x103d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x44db1c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x103d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x44db1c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x103d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x44db1c` | **PTRSUB** | `(unique, 0x100034c2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2459 | `0x44db1c` | **PTRSUB** | `(unique, 0x100034ca, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2460 | `0x44db1c` | **CALLOTHER** | `(unique, 0x1000350a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044db1c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2461 | `0x44db1c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100034ca, 8), (unique, 0x1000350a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2462 | `0x44db28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2463 | `0x44db2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2464 | `0x44db30` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2465 | `0x44db40` | **CBRANCH** | `` | `(ram, 0x44db9c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2466 | `0x44db40` | **COPY** | `(unique, 0x10005ede, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2467 | `0x44db40` | **COPY** | `(unique, 0x1000657a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2468 | `0x44db40` | **COPY** | `(unique, 0x10006a3e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2469 | `0x44db40` | **COPY** | `(unique, 0x10007252, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2470 | `0x44db48` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2471 | `0x44db58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2472 | `0x44db58` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2473 | `0x44db5c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2474 | `0x44db5c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2475 | `0x44db60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2476 | `0x44db60` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x44db60` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a3e, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x44db60` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x107b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x44db60` | **COPY** | `(unique, 0x10005b42, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2480 | `0x44db6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2481 | `0x44db6c` | **CBRANCH** | `` | `(ram, 0x44db90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2482 | `0x44db6c` | **COPY** | `(unique, 0x10005ee2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2483 | `0x44db6c` | **COPY** | `(unique, 0x1000657e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2484 | `0x44db6c` | **COPY** | `(unique, 0x1000725a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2485 | `0x44db74` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2486 | `0x44db74` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2487 | `0x44db80` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2488 | `0x44db80` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x108a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x44db80` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x108a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x44db80` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x108a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x44db88` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b42, 8)` | Direct function call |
| 2492 | `0x44db88` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x108d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x44db88` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x108d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x44db88` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x108d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x44db8c` | **COPY** | `(unique, 0x10005ee6, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2496 | `0x44db8c` | **COPY** | `(unique, 0x10006582, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2497 | `0x44db8c` | **COPY** | `(unique, 0x10007262, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2498 | `0x44dba0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005ede, 4), (unique, 0x10005ee2, 4), (unique, 0x10005ee6...` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x44dba0` | **MULTIEQUAL** | `(unique, 0x10006586, 4)` | `(unique, 0x1000657a, 4), (unique, 0x1000657e, 4), (unique, 0x10006582...` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x44dba0` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a3e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x44dba0` | **MULTIEQUAL** | `(unique, 0x1000726a, 8)` | `(unique, 0x10007252, 8), (unique, 0x1000725a, 8), (unique, 0x10007262...` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x44dba0` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006586, 4)` | Direct copy/assignment of a value |
| 2503 | `0x44dba0` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000726a, 8)` | Direct copy/assignment of a value |
| 2504 | `0x44dba8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2505 | `0x44dba8` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2506 | `0x44dbb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000351a, 8), (const, 0x50, 1)` | Store value to memory address |
| 2507 | `0x44dbb0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x44dbb0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x44dbb0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x44dbb0` | **PTRSUB** | `(unique, 0x10003512, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2511 | `0x44dbb0` | **PTRADD** | `(unique, 0x1000351a, 8)` | `(unique, 0x10003512, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2512 | `0x44dbb0` | **PTRSUB** | `(unique, 0x10003522, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2513 | `0x44dbb0` | **PTRADD** | `(unique, 0x1000352a, 8)` | `(unique, 0x10003522, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2514 | `0x44dbb0` | **PTRSUB** | `(unique, 0x10003532, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2515 | `0x44dbb0` | **PTRADD** | `(unique, 0x1000353a, 8)` | `(unique, 0x10003532, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2516 | `0x44dbb0` | **PTRSUB** | `(unique, 0x10003542, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2517 | `0x44dbb0` | **PTRADD** | `(unique, 0x1000354a, 8)` | `(unique, 0x10003542, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2518 | `0x44dbb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000352a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2519 | `0x44dbb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000353a, 8), (const, 0x42, 1)` | Store value to memory address |
| 2520 | `0x44dbb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000354a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2521 | `0x44dbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003552, 8), (const, 0x25, 4)` | Store value to memory address |
| 2522 | `0x44dbb8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x10a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x44dbb8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x10a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x44dbb8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x10a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x44dbb8` | **PTRSUB** | `(unique, 0x10003552, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2526 | `0x44dbb8` | **PTRSUB** | `(unique, 0x1000355a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2527 | `0x44dbb8` | **CALLOTHER** | `(unique, 0x1000359a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044dbb8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2528 | `0x44dbb8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000355a, 8), (unique, 0x1000359a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2529 | `0x44dbc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2530 | `0x44dbc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2531 | `0x44dbcc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2532 | `0x44dbe8` | **CBRANCH** | `` | `(ram, 0x44dc44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2533 | `0x44dbe8` | **COPY** | `(unique, 0x10005eea, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2534 | `0x44dbe8` | **COPY** | `(unique, 0x1000656a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2535 | `0x44dbe8` | **COPY** | `(unique, 0x10006a3a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2536 | `0x44dbe8` | **COPY** | `(unique, 0x10007232, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2537 | `0x44dbf0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2538 | `0x44dc00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2539 | `0x44dc00` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2540 | `0x44dc04` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2541 | `0x44dc04` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2542 | `0x44dc08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2543 | `0x44dc08` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x44dc08` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a3a, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x44dc08` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x44dc08` | **COPY** | `(unique, 0x10005b4a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2547 | `0x44dc14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2548 | `0x44dc14` | **CBRANCH** | `` | `(ram, 0x44dc38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2549 | `0x44dc14` | **COPY** | `(unique, 0x10005eee, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2550 | `0x44dc14` | **COPY** | `(unique, 0x1000656e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2551 | `0x44dc14` | **COPY** | `(unique, 0x1000723a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2552 | `0x44dc1c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2553 | `0x44dc1c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2554 | `0x44dc28` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2555 | `0x44dc28` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x10f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x44dc28` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x10f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x44dc28` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x10f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x44dc30` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b4a, 8)` | Direct function call |
| 2559 | `0x44dc30` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x44dc30` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x44dc30` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x44dc34` | **COPY** | `(unique, 0x10005ef2, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2563 | `0x44dc34` | **COPY** | `(unique, 0x10006572, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2564 | `0x44dc34` | **COPY** | `(unique, 0x10007242, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2565 | `0x44dc48` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005eea, 4), (unique, 0x10005eee, 4), (unique, 0x10005ef2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x44dc48` | **MULTIEQUAL** | `(unique, 0x10006576, 4)` | `(unique, 0x1000656a, 4), (unique, 0x1000656e, 4), (unique, 0x10006572...` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x44dc48` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a3a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x44dc48` | **MULTIEQUAL** | `(unique, 0x1000724a, 8)` | `(unique, 0x10007232, 8), (unique, 0x1000723a, 8), (unique, 0x10007242...` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x44dc48` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006576, 4)` | Direct copy/assignment of a value |
| 2570 | `0x44dc48` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000724a, 8)` | Direct copy/assignment of a value |
| 2571 | `0x44dc50` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2572 | `0x44dc50` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2573 | `0x44dc58` | **PTRSUB** | `(unique, 0x100035a2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2574 | `0x44dc58` | **CALLOTHER** | `(unique, 0x100035e2, 8)` | `(const, 0x10000000, 4), (const, 0x893557b60044dc58, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2575 | `0x44dc58` | **PTRADD** | `(unique, 0x100035ea, 8)` | `(unique, 0x100035a2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2576 | `0x44dc58` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100035ea, 8), (unique, 0x100035e2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2577 | `0x44dc58` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x97e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x44dc58` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x97e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x44dc58` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x97e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x44dc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035f2, 8), (const, 0x26, 4)` | Store value to memory address |
| 2581 | `0x44dc60` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x44dc60` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x44dc60` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x44dc60` | **PTRSUB** | `(unique, 0x100035f2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2585 | `0x44dc60` | **PTRSUB** | `(unique, 0x100035fa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x44dc60` | **CALLOTHER** | `(unique, 0x1000363a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044dc60, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2587 | `0x44dc60` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100035fa, 8), (unique, 0x1000363a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2588 | `0x44dc6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2589 | `0x44dc70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2590 | `0x44dc74` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2591 | `0x44dc90` | **CBRANCH** | `` | `(ram, 0x44dcec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2592 | `0x44dc90` | **COPY** | `(unique, 0x10005ef6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2593 | `0x44dc90` | **COPY** | `(unique, 0x1000655a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2594 | `0x44dc90` | **COPY** | `(unique, 0x10006a36, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2595 | `0x44dc90` | **COPY** | `(unique, 0x10007212, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2596 | `0x44dc98` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2597 | `0x44dca8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2598 | `0x44dca8` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2599 | `0x44dcac` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2600 | `0x44dcac` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2601 | `0x44dcb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2602 | `0x44dcb0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x44dcb0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a36, 4), (const, 0x1159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x44dcb0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x44dcb0` | **COPY** | `(unique, 0x10005b52, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2606 | `0x44dcbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2607 | `0x44dcbc` | **CBRANCH** | `` | `(ram, 0x44dce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2608 | `0x44dcbc` | **COPY** | `(unique, 0x10005efa, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2609 | `0x44dcbc` | **COPY** | `(unique, 0x1000655e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2610 | `0x44dcbc` | **COPY** | `(unique, 0x1000721a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2611 | `0x44dcc4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2612 | `0x44dcc4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2613 | `0x44dcd0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2614 | `0x44dcd0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x44dcd0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x44dcd0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x44dcd8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b52, 8)` | Direct function call |
| 2618 | `0x44dcd8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x44dcd8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x44dcd8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x44dcdc` | **COPY** | `(unique, 0x10005efe, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2622 | `0x44dcdc` | **COPY** | `(unique, 0x10006562, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2623 | `0x44dcdc` | **COPY** | `(unique, 0x10007222, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2624 | `0x44dcf0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005ef6, 4), (unique, 0x10005efa, 4), (unique, 0x10005efe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x44dcf0` | **MULTIEQUAL** | `(unique, 0x10006566, 4)` | `(unique, 0x1000655a, 4), (unique, 0x1000655e, 4), (unique, 0x10006562...` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x44dcf0` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a36, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x44dcf0` | **MULTIEQUAL** | `(unique, 0x1000722a, 8)` | `(unique, 0x10007212, 8), (unique, 0x1000721a, 8), (unique, 0x10007222...` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x44dcf0` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006566, 4)` | Direct copy/assignment of a value |
| 2629 | `0x44dcf0` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000722a, 8)` | Direct copy/assignment of a value |
| 2630 | `0x44dcf8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2631 | `0x44dcf8` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2632 | `0x44dd00` | **PTRSUB** | `(unique, 0x10003642, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2633 | `0x44dd00` | **CALLOTHER** | `(unique, 0x10003682, 8)` | `(const, 0x10000000, 4), (const, 0x39f3771a0044dd00, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2634 | `0x44dd00` | **PTRADD** | `(unique, 0x1000368a, 8)` | `(unique, 0x10003642, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2635 | `0x44dd00` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000368a, 8), (unique, 0x10003682,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2636 | `0x44dd00` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x44dd00` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x44dd00` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x44dd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003692, 8), (const, 0x27, 4)` | Store value to memory address |
| 2640 | `0x44dd08` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x44dd08` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x44dd08` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x44dd08` | **PTRSUB** | `(unique, 0x10003692, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2644 | `0x44dd08` | **PTRSUB** | `(unique, 0x1000369a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2645 | `0x44dd08` | **CALLOTHER** | `(unique, 0x100036da, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044dd08, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2646 | `0x44dd08` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000369a, 8), (unique, 0x100036da,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2647 | `0x44dd14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2648 | `0x44dd18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2649 | `0x44dd1c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2650 | `0x44dd38` | **CBRANCH** | `` | `(ram, 0x44dd94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2651 | `0x44dd38` | **COPY** | `(unique, 0x10005f02, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2652 | `0x44dd38` | **COPY** | `(unique, 0x1000654a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2653 | `0x44dd38` | **COPY** | `(unique, 0x10006a32, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2654 | `0x44dd38` | **COPY** | `(unique, 0x100071f2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2655 | `0x44dd40` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2656 | `0x44dd50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2657 | `0x44dd50` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2658 | `0x44dd54` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2659 | `0x44dd54` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2660 | `0x44dd58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2661 | `0x44dd58` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x44dd58` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a32, 4), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x44dd58` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x44dd58` | **COPY** | `(unique, 0x10005b5a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2665 | `0x44dd64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2666 | `0x44dd64` | **CBRANCH** | `` | `(ram, 0x44dd88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2667 | `0x44dd64` | **COPY** | `(unique, 0x10005f06, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2668 | `0x44dd64` | **COPY** | `(unique, 0x1000654e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2669 | `0x44dd64` | **COPY** | `(unique, 0x100071fa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2670 | `0x44dd6c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2671 | `0x44dd6c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2672 | `0x44dd78` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2673 | `0x44dd78` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x44dd78` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x44dd78` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x44dd80` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b5a, 8)` | Direct function call |
| 2677 | `0x44dd80` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x44dd80` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x44dd80` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x44dd84` | **COPY** | `(unique, 0x10005f0a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2681 | `0x44dd84` | **COPY** | `(unique, 0x10006552, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2682 | `0x44dd84` | **COPY** | `(unique, 0x10007202, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2683 | `0x44dd98` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005f02, 4), (unique, 0x10005f06, 4), (unique, 0x10005f0a...` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x44dd98` | **MULTIEQUAL** | `(unique, 0x10006556, 4)` | `(unique, 0x1000654a, 4), (unique, 0x1000654e, 4), (unique, 0x10006552...` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x44dd98` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a32, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x44dd98` | **MULTIEQUAL** | `(unique, 0x1000720a, 8)` | `(unique, 0x100071f2, 8), (unique, 0x100071fa, 8), (unique, 0x10007202...` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x44dd98` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006556, 4)` | Direct copy/assignment of a value |
| 2688 | `0x44dd98` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000720a, 8)` | Direct copy/assignment of a value |
| 2689 | `0x44dda0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2690 | `0x44dda0` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2691 | `0x44dda8` | **PTRSUB** | `(unique, 0x100036e2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2692 | `0x44dda8` | **CALLOTHER** | `(unique, 0x10003722, 8)` | `(const, 0x10000000, 4), (const, 0x5f23ba010044dda8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2693 | `0x44dda8` | **PTRADD** | `(unique, 0x1000372a, 8)` | `(unique, 0x100036e2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2694 | `0x44dda8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000372a, 8), (unique, 0x10003722,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2695 | `0x44dda8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x44dda8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x44dda8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x44ddb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003732, 8), (const, 0x28, 4)` | Store value to memory address |
| 2699 | `0x44ddb0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x44ddb0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x44ddb0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x44ddb0` | **PTRSUB** | `(unique, 0x10003732, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2703 | `0x44ddb0` | **PTRSUB** | `(unique, 0x1000373a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2704 | `0x44ddb0` | **CALLOTHER** | `(unique, 0x1000377a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044ddb0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2705 | `0x44ddb0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000373a, 8), (unique, 0x1000377a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2706 | `0x44ddbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2707 | `0x44ddc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2708 | `0x44ddc4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2709 | `0x44dde0` | **CBRANCH** | `` | `(ram, 0x44de3c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2710 | `0x44dde0` | **COPY** | `(unique, 0x10005f0e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2711 | `0x44dde0` | **COPY** | `(unique, 0x1000653a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2712 | `0x44dde0` | **COPY** | `(unique, 0x10006a2e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2713 | `0x44dde0` | **COPY** | `(unique, 0x100071d2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2714 | `0x44dde8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2715 | `0x44ddf8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2716 | `0x44ddf8` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2717 | `0x44ddfc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2718 | `0x44ddfc` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2719 | `0x44de00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2720 | `0x44de00` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x44de00` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a2e, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x44de00` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x44de00` | **COPY** | `(unique, 0x10005b62, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2724 | `0x44de0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2725 | `0x44de0c` | **CBRANCH** | `` | `(ram, 0x44de30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2726 | `0x44de0c` | **COPY** | `(unique, 0x10005f12, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2727 | `0x44de0c` | **COPY** | `(unique, 0x1000653e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2728 | `0x44de0c` | **COPY** | `(unique, 0x100071da, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2729 | `0x44de14` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2730 | `0x44de14` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2731 | `0x44de20` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2732 | `0x44de20` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x44de20` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x44de20` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x44de28` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b62, 8)` | Direct function call |
| 2736 | `0x44de28` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x44de28` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x44de28` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x44de2c` | **COPY** | `(unique, 0x10005f16, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2740 | `0x44de2c` | **COPY** | `(unique, 0x10006542, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2741 | `0x44de2c` | **COPY** | `(unique, 0x100071e2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2742 | `0x44de40` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005f0e, 4), (unique, 0x10005f12, 4), (unique, 0x10005f16...` | SSA phi-node: merge values from multiple control-flow paths |
| 2743 | `0x44de40` | **MULTIEQUAL** | `(unique, 0x10006546, 4)` | `(unique, 0x1000653a, 4), (unique, 0x1000653e, 4), (unique, 0x10006542...` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x44de40` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a2e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x44de40` | **MULTIEQUAL** | `(unique, 0x100071ea, 8)` | `(unique, 0x100071d2, 8), (unique, 0x100071da, 8), (unique, 0x100071e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x44de40` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006546, 4)` | Direct copy/assignment of a value |
| 2747 | `0x44de40` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100071ea, 8)` | Direct copy/assignment of a value |
| 2748 | `0x44de48` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2749 | `0x44de48` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2750 | `0x44de50` | **PTRSUB** | `(unique, 0x10003782, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2751 | `0x44de50` | **CALLOTHER** | `(unique, 0x100037c2, 8)` | `(const, 0x10000000, 4), (const, 0x81b5a6390044de50, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2752 | `0x44de50` | **PTRADD** | `(unique, 0x100037ca, 8)` | `(unique, 0x10003782, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2753 | `0x44de50` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100037ca, 8), (unique, 0x100037c2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2754 | `0x44de50` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x44de50` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x44de50` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x44de60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100037d2, 8), (const, 0x29, 4)` | Store value to memory address |
| 2758 | `0x44de60` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x44de60` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x44de60` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x44de60` | **PTRSUB** | `(unique, 0x100037d2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2762 | `0x44de60` | **PTRSUB** | `(unique, 0x100037da, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2763 | `0x44de60` | **CALLOTHER** | `(unique, 0x1000381a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044de60, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2764 | `0x44de60` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100037da, 8), (unique, 0x1000381a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2765 | `0x44de6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2766 | `0x44de70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2767 | `0x44de74` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2768 | `0x44de84` | **CBRANCH** | `` | `(ram, 0x44dee0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2769 | `0x44de84` | **COPY** | `(unique, 0x10005f1a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2770 | `0x44de84` | **COPY** | `(unique, 0x1000652a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2771 | `0x44de84` | **COPY** | `(unique, 0x10006a2a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2772 | `0x44de84` | **COPY** | `(unique, 0x100071b2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2773 | `0x44de8c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2774 | `0x44de9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2775 | `0x44de9c` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2776 | `0x44dea0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2777 | `0x44dea0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2778 | `0x44dea4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2779 | `0x44dea4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x44dea4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a2a, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x44dea4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x44dea4` | **COPY** | `(unique, 0x10005b6a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2783 | `0x44deb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2784 | `0x44deb0` | **CBRANCH** | `` | `(ram, 0x44ded4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2785 | `0x44deb0` | **COPY** | `(unique, 0x10005f1e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2786 | `0x44deb0` | **COPY** | `(unique, 0x1000652e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2787 | `0x44deb0` | **COPY** | `(unique, 0x100071ba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2788 | `0x44deb8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2789 | `0x44deb8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2790 | `0x44dec4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2791 | `0x44dec4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x12b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x44dec4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x12b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x44dec4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x12b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x44decc` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b6a, 8)` | Direct function call |
| 2795 | `0x44decc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x44decc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x44decc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x44ded0` | **COPY** | `(unique, 0x10005f22, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2799 | `0x44ded0` | **COPY** | `(unique, 0x10006532, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2800 | `0x44ded0` | **COPY** | `(unique, 0x100071c2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2801 | `0x44dee4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005f1a, 4), (unique, 0x10005f1e, 4), (unique, 0x10005f22...` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x44dee4` | **MULTIEQUAL** | `(unique, 0x10006536, 4)` | `(unique, 0x1000652a, 4), (unique, 0x1000652e, 4), (unique, 0x10006532...` | SSA phi-node: merge values from multiple control-flow paths |
| 2803 | `0x44dee4` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a2a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x44dee4` | **MULTIEQUAL** | `(unique, 0x100071ca, 8)` | `(unique, 0x100071b2, 8), (unique, 0x100071ba, 8), (unique, 0x100071c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x44dee4` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006536, 4)` | Direct copy/assignment of a value |
| 2806 | `0x44dee4` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100071ca, 8)` | Direct copy/assignment of a value |
| 2807 | `0x44deec` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2808 | `0x44deec` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2809 | `0x44def4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000382a, 8), (const, 0x41, 1)` | Store value to memory address |
| 2810 | `0x44def4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x12cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x44def4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x12cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x44def4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x12cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x44def4` | **PTRSUB** | `(unique, 0x10003822, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2814 | `0x44def4` | **PTRADD** | `(unique, 0x1000382a, 8)` | `(unique, 0x10003822, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2815 | `0x44def4` | **PTRSUB** | `(unique, 0x10003832, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2816 | `0x44def4` | **PTRADD** | `(unique, 0x1000383a, 8)` | `(unique, 0x10003832, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2817 | `0x44def4` | **PTRSUB** | `(unique, 0x10003842, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2818 | `0x44def4` | **PTRADD** | `(unique, 0x1000384a, 8)` | `(unique, 0x10003842, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2819 | `0x44def4` | **PTRSUB** | `(unique, 0x10003852, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2820 | `0x44def4` | **PTRADD** | `(unique, 0x1000385a, 8)` | `(unique, 0x10003852, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2821 | `0x44def4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000383a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2822 | `0x44def4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000384a, 8), (const, 0x4c, 1)` | Store value to memory address |
| 2823 | `0x44def4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000385a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2824 | `0x44df04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003862, 8), (const, 0x2a, 4)` | Store value to memory address |
| 2825 | `0x44df04` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x44df04` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x44df04` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x44df04` | **PTRSUB** | `(unique, 0x10003862, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2829 | `0x44df04` | **PTRSUB** | `(unique, 0x1000386a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2830 | `0x44df04` | **CALLOTHER** | `(unique, 0x100038aa, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044df04, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2831 | `0x44df04` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000386a, 8), (unique, 0x100038aa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2832 | `0x44df10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2833 | `0x44df14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2834 | `0x44df18` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2835 | `0x44df28` | **CBRANCH** | `` | `(ram, 0x44df84, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2836 | `0x44df28` | **COPY** | `(unique, 0x10005f26, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2837 | `0x44df28` | **COPY** | `(unique, 0x1000651a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2838 | `0x44df28` | **COPY** | `(unique, 0x10006a26, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2839 | `0x44df28` | **COPY** | `(unique, 0x10007192, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2840 | `0x44df30` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2841 | `0x44df40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2842 | `0x44df40` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2843 | `0x44df44` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2844 | `0x44df44` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2845 | `0x44df48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2846 | `0x44df48` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x44df48` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a26, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x44df48` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x44df48` | **COPY** | `(unique, 0x10005b72, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2850 | `0x44df54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2851 | `0x44df54` | **CBRANCH** | `` | `(ram, 0x44df78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2852 | `0x44df54` | **COPY** | `(unique, 0x10005f2a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2853 | `0x44df54` | **COPY** | `(unique, 0x1000651e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2854 | `0x44df54` | **COPY** | `(unique, 0x1000719a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2855 | `0x44df5c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2856 | `0x44df5c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2857 | `0x44df68` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2858 | `0x44df68` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x44df68` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x44df68` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x44df70` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b72, 8)` | Direct function call |
| 2862 | `0x44df70` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x44df70` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x44df70` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x44df74` | **COPY** | `(unique, 0x10005f2e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2866 | `0x44df74` | **COPY** | `(unique, 0x10006522, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2867 | `0x44df74` | **COPY** | `(unique, 0x100071a2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2868 | `0x44df88` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005f26, 4), (unique, 0x10005f2a, 4), (unique, 0x10005f2e...` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x44df88` | **MULTIEQUAL** | `(unique, 0x10006526, 4)` | `(unique, 0x1000651a, 4), (unique, 0x1000651e, 4), (unique, 0x10006522...` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x44df88` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a26, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x44df88` | **MULTIEQUAL** | `(unique, 0x100071aa, 8)` | `(unique, 0x10007192, 8), (unique, 0x1000719a, 8), (unique, 0x100071a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x44df88` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006526, 4)` | Direct copy/assignment of a value |
| 2873 | `0x44df88` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100071aa, 8)` | Direct copy/assignment of a value |
| 2874 | `0x44df90` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2875 | `0x44df90` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2876 | `0x44df98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100038ba, 8), (const, 0x53, 1)` | Store value to memory address |
| 2877 | `0x44df98` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x44df98` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x44df98` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x44df98` | **PTRSUB** | `(unique, 0x100038b2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2881 | `0x44df98` | **PTRADD** | `(unique, 0x100038ba, 8)` | `(unique, 0x100038b2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2882 | `0x44df98` | **PTRSUB** | `(unique, 0x100038c2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2883 | `0x44df98` | **PTRADD** | `(unique, 0x100038ca, 8)` | `(unique, 0x100038c2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2884 | `0x44df98` | **PTRSUB** | `(unique, 0x100038d2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2885 | `0x44df98` | **PTRADD** | `(unique, 0x100038da, 8)` | `(unique, 0x100038d2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2886 | `0x44df98` | **PTRSUB** | `(unique, 0x100038e2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2887 | `0x44df98` | **PTRADD** | `(unique, 0x100038ea, 8)` | `(unique, 0x100038e2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2888 | `0x44df98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100038ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 2889 | `0x44df98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100038da, 8), (const, 0x4c, 1)` | Store value to memory address |
| 2890 | `0x44df98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100038ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 2891 | `0x44dfa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100038f2, 8), (const, 0x2b, 4)` | Store value to memory address |
| 2892 | `0x44dfa8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x44dfa8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x44dfa8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x44dfa8` | **PTRSUB** | `(unique, 0x100038f2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2896 | `0x44dfa8` | **PTRSUB** | `(unique, 0x100038fa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2897 | `0x44dfa8` | **CALLOTHER** | `(unique, 0x1000393a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044dfa8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2898 | `0x44dfa8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100038fa, 8), (unique, 0x1000393a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2899 | `0x44dfb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2900 | `0x44dfb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2901 | `0x44dfbc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2902 | `0x44dfcc` | **CBRANCH** | `` | `(ram, 0x44e028, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2903 | `0x44dfcc` | **COPY** | `(unique, 0x10005f32, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2904 | `0x44dfcc` | **COPY** | `(unique, 0x1000650a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2905 | `0x44dfcc` | **COPY** | `(unique, 0x10006a22, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2906 | `0x44dfcc` | **COPY** | `(unique, 0x10007172, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2907 | `0x44dfd4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2908 | `0x44dfe4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2909 | `0x44dfe4` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2910 | `0x44dfe8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2911 | `0x44dfe8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2912 | `0x44dfec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2913 | `0x44dfec` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x44dfec` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a22, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x44dfec` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x44dfec` | **COPY** | `(unique, 0x10005b7a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2917 | `0x44dff8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2918 | `0x44dff8` | **CBRANCH** | `` | `(ram, 0x44e01c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2919 | `0x44dff8` | **COPY** | `(unique, 0x10005f36, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2920 | `0x44dff8` | **COPY** | `(unique, 0x1000650e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2921 | `0x44dff8` | **COPY** | `(unique, 0x1000717a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2922 | `0x44e000` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2923 | `0x44e000` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2924 | `0x44e00c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2925 | `0x44e00c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x44e00c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x44e00c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x44e014` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b7a, 8)` | Direct function call |
| 2929 | `0x44e014` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x44e014` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x44e014` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x44e018` | **COPY** | `(unique, 0x10005f3a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 2933 | `0x44e018` | **COPY** | `(unique, 0x10006512, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2934 | `0x44e018` | **COPY** | `(unique, 0x10007182, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2935 | `0x44e02c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005f32, 4), (unique, 0x10005f36, 4), (unique, 0x10005f3a...` | SSA phi-node: merge values from multiple control-flow paths |
| 2936 | `0x44e02c` | **MULTIEQUAL** | `(unique, 0x10006516, 4)` | `(unique, 0x1000650a, 4), (unique, 0x1000650e, 4), (unique, 0x10006512...` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x44e02c` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a22, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2938 | `0x44e02c` | **MULTIEQUAL** | `(unique, 0x1000718a, 8)` | `(unique, 0x10007172, 8), (unique, 0x1000717a, 8), (unique, 0x10007182...` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x44e02c` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006516, 4)` | Direct copy/assignment of a value |
| 2940 | `0x44e02c` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000718a, 8)` | Direct copy/assignment of a value |
| 2941 | `0x44e034` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 2942 | `0x44e034` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2943 | `0x44e03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000394a, 8), (const, 0x44, 1)` | Store value to memory address |
| 2944 | `0x44e03c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x44e03c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x44e03c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x44e03c` | **PTRSUB** | `(unique, 0x10003942, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2948 | `0x44e03c` | **PTRADD** | `(unique, 0x1000394a, 8)` | `(unique, 0x10003942, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2949 | `0x44e03c` | **PTRSUB** | `(unique, 0x10003952, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2950 | `0x44e03c` | **PTRADD** | `(unique, 0x1000395a, 8)` | `(unique, 0x10003952, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2951 | `0x44e03c` | **PTRSUB** | `(unique, 0x10003962, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2952 | `0x44e03c` | **PTRADD** | `(unique, 0x1000396a, 8)` | `(unique, 0x10003962, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2953 | `0x44e03c` | **PTRSUB** | `(unique, 0x10003972, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2954 | `0x44e03c` | **PTRADD** | `(unique, 0x1000397a, 8)` | `(unique, 0x10003972, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2955 | `0x44e03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000395a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2956 | `0x44e03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000396a, 8), (const, 0x4c, 1)` | Store value to memory address |
| 2957 | `0x44e03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000397a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2958 | `0x44e04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003982, 8), (const, 0x2c, 4)` | Store value to memory address |
| 2959 | `0x44e04c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x44e04c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x44e04c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x44e04c` | **PTRSUB** | `(unique, 0x10003982, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2963 | `0x44e04c` | **PTRSUB** | `(unique, 0x1000398a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2964 | `0x44e04c` | **CALLOTHER** | `(unique, 0x100039ca, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e04c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2965 | `0x44e04c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000398a, 8), (unique, 0x100039ca,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2966 | `0x44e058` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 2967 | `0x44e05c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 2968 | `0x44e060` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2969 | `0x44e070` | **CBRANCH** | `` | `(ram, 0x44e0cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2970 | `0x44e070` | **COPY** | `(unique, 0x10005f3e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2971 | `0x44e070` | **COPY** | `(unique, 0x100064fa, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 2972 | `0x44e070` | **COPY** | `(unique, 0x10006a1e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2973 | `0x44e070` | **COPY** | `(unique, 0x10007152, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2974 | `0x44e078` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2975 | `0x44e088` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 2976 | `0x44e088` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2977 | `0x44e08c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2978 | `0x44e08c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2979 | `0x44e090` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2980 | `0x44e090` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x44e090` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a1e, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x44e090` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x44e090` | **COPY** | `(unique, 0x10005b82, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 2984 | `0x44e09c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2985 | `0x44e09c` | **CBRANCH** | `` | `(ram, 0x44e0c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2986 | `0x44e09c` | **COPY** | `(unique, 0x10005f42, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2987 | `0x44e09c` | **COPY** | `(unique, 0x100064fe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2988 | `0x44e09c` | **COPY** | `(unique, 0x1000715a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2989 | `0x44e0a4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2990 | `0x44e0a4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 2991 | `0x44e0b0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 2992 | `0x44e0b0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x44e0b0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x44e0b0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x44e0b8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b82, 8)` | Direct function call |
| 2996 | `0x44e0b8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x44e0b8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x44e0b8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x44e0bc` | **COPY** | `(unique, 0x10005f46, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3000 | `0x44e0bc` | **COPY** | `(unique, 0x10006502, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3001 | `0x44e0bc` | **COPY** | `(unique, 0x10007162, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3002 | `0x44e0d0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005f3e, 4), (unique, 0x10005f42, 4), (unique, 0x10005f46...` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x44e0d0` | **MULTIEQUAL** | `(unique, 0x10006506, 4)` | `(unique, 0x100064fa, 4), (unique, 0x100064fe, 4), (unique, 0x10006502...` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x44e0d0` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a1e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x44e0d0` | **MULTIEQUAL** | `(unique, 0x1000716a, 8)` | `(unique, 0x10007152, 8), (unique, 0x1000715a, 8), (unique, 0x10007162...` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x44e0d0` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006506, 4)` | Direct copy/assignment of a value |
| 3007 | `0x44e0d0` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000716a, 8)` | Direct copy/assignment of a value |
| 3008 | `0x44e0d8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3009 | `0x44e0d8` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3010 | `0x44e0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100039da, 8), (const, 0x46, 1)` | Store value to memory address |
| 3011 | `0x44e0e0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x44e0e0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x44e0e0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x44e0e0` | **PTRSUB** | `(unique, 0x100039d2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3015 | `0x44e0e0` | **PTRADD** | `(unique, 0x100039da, 8)` | `(unique, 0x100039d2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3016 | `0x44e0e0` | **PTRSUB** | `(unique, 0x100039e2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3017 | `0x44e0e0` | **PTRADD** | `(unique, 0x100039ea, 8)` | `(unique, 0x100039e2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3018 | `0x44e0e0` | **PTRSUB** | `(unique, 0x100039f2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3019 | `0x44e0e0` | **PTRADD** | `(unique, 0x100039fa, 8)` | `(unique, 0x100039f2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3020 | `0x44e0e0` | **PTRSUB** | `(unique, 0x10003a02, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3021 | `0x44e0e0` | **PTRADD** | `(unique, 0x10003a0a, 8)` | `(unique, 0x10003a02, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3022 | `0x44e0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100039ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 3023 | `0x44e0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100039fa, 8), (const, 0x4c, 1)` | Store value to memory address |
| 3024 | `0x44e0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a0a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3025 | `0x44e0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a12, 8), (const, 0x2d, 4)` | Store value to memory address |
| 3026 | `0x44e0f0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x44e0f0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x44e0f0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x44e0f0` | **PTRSUB** | `(unique, 0x10003a12, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3030 | `0x44e0f0` | **PTRSUB** | `(unique, 0x10003a1a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3031 | `0x44e0f0` | **CALLOTHER** | `(unique, 0x10003a5a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e0f0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3032 | `0x44e0f0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003a1a, 8), (unique, 0x10003a5a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3033 | `0x44e0fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3034 | `0x44e100` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3035 | `0x44e104` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3036 | `0x44e114` | **CBRANCH** | `` | `(ram, 0x44e170, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3037 | `0x44e114` | **COPY** | `(unique, 0x10005f4a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3038 | `0x44e114` | **COPY** | `(unique, 0x100064ea, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3039 | `0x44e114` | **COPY** | `(unique, 0x10006a1a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3040 | `0x44e114` | **COPY** | `(unique, 0x10007132, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3041 | `0x44e11c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3042 | `0x44e12c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3043 | `0x44e12c` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3044 | `0x44e130` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3045 | `0x44e130` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3046 | `0x44e134` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3047 | `0x44e134` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x44e134` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a1a, 4), (const, 0x1458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x44e134` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x44e134` | **COPY** | `(unique, 0x10005b8a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3051 | `0x44e140` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3052 | `0x44e140` | **CBRANCH** | `` | `(ram, 0x44e164, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3053 | `0x44e140` | **COPY** | `(unique, 0x10005f4e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3054 | `0x44e140` | **COPY** | `(unique, 0x100064ee, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3055 | `0x44e140` | **COPY** | `(unique, 0x1000713a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3056 | `0x44e148` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3057 | `0x44e148` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3058 | `0x44e154` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3059 | `0x44e154` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x44e154` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x44e154` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x44e15c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b8a, 8)` | Direct function call |
| 3063 | `0x44e15c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x44e15c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x44e15c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x44e160` | **COPY** | `(unique, 0x10005f52, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3067 | `0x44e160` | **COPY** | `(unique, 0x100064f2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3068 | `0x44e160` | **COPY** | `(unique, 0x10007142, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3069 | `0x44e174` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005f4a, 4), (unique, 0x10005f4e, 4), (unique, 0x10005f52...` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x44e174` | **MULTIEQUAL** | `(unique, 0x100064f6, 4)` | `(unique, 0x100064ea, 4), (unique, 0x100064ee, 4), (unique, 0x100064f2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x44e174` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a1a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x44e174` | **MULTIEQUAL** | `(unique, 0x1000714a, 8)` | `(unique, 0x10007132, 8), (unique, 0x1000713a, 8), (unique, 0x10007142...` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x44e174` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100064f6, 4)` | Direct copy/assignment of a value |
| 3074 | `0x44e174` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000714a, 8)` | Direct copy/assignment of a value |
| 3075 | `0x44e17c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3076 | `0x44e17c` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3077 | `0x44e184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a6a, 8), (const, 0x47, 1)` | Store value to memory address |
| 3078 | `0x44e184` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x44e184` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x44e184` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x44e184` | **PTRSUB** | `(unique, 0x10003a62, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3082 | `0x44e184` | **PTRADD** | `(unique, 0x10003a6a, 8)` | `(unique, 0x10003a62, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3083 | `0x44e184` | **PTRSUB** | `(unique, 0x10003a72, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3084 | `0x44e184` | **PTRADD** | `(unique, 0x10003a7a, 8)` | `(unique, 0x10003a72, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3085 | `0x44e184` | **PTRSUB** | `(unique, 0x10003a82, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3086 | `0x44e184` | **PTRADD** | `(unique, 0x10003a8a, 8)` | `(unique, 0x10003a82, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3087 | `0x44e184` | **PTRSUB** | `(unique, 0x10003a92, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3088 | `0x44e184` | **PTRADD** | `(unique, 0x10003a9a, 8)` | `(unique, 0x10003a92, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3089 | `0x44e184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a7a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3090 | `0x44e184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a8a, 8), (const, 0x4c, 1)` | Store value to memory address |
| 3091 | `0x44e184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a9a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3092 | `0x44e194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003aa2, 8), (const, 0x2e, 4)` | Store value to memory address |
| 3093 | `0x44e194` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x44e194` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x44e194` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x44e194` | **PTRSUB** | `(unique, 0x10003aa2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

---

[Next part →](CHIDKeyboard_CHIDKeyboard_0x44c2c0_2.md)