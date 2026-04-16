# Function: `ReadTextLabelFromScript`

> **Qualified Name:** `CRunningScript::ReadTextLabelFromScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1a8c` |
| **Signature** | `void ReadTextLabelFromScript(CRunningScript * this, Char * pStringToFill, UInt8 MaxStringLength)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 316 |
| **Body Range** | `0x4f1a8c` .. `0x4f1f7b` |

## Function Metadata

**Comment:**

script.cpp:2154
DWARF DIE: 603cec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReadTextLabelFromScript(CRunningScript * this, Char * pStringToFill, UInt8 MaxStringLength)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f1a8c
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void ReadTextLabelFromScript(CRunningScript * this, Char * pStringToFill, UInt8 MaxStringLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: UInt8 * | UInt8
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: Char * | Char
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: byte | byte
 * TYPE: Int32 * | Int32
 */

/* script.cpp:2154
   DWARF DIE: 603cec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReadTextLabelFromScript(CRunningScript * this, Char *
   pStringToFill, UInt8 MaxStringLength) */

void __thiscall
CRunningScript::ReadTextLabelFromScript
          (CRunningScript *this,Char *pStringToFill,UInt8 MaxStringLength)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  UInt8 UVar5;
  ushort uVar6;
  ushort uVar7;
  Int32 IVar8;
  uint uVar9;
  ulong __n;
  uint uVar10;
  UInt8 *pUVar11;
  long lVar12;
  Int32 *pIVar13;
  
                    /* Unresolved local var: Int32 * pLocalVariable@[???]
                       Unresolved local var: UInt8 CharLoop@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: Int8 ArgType@[???]
                       Unresolved local var: UInt16 VarIndex@[???]
                       Unresolved local var: UInt16 ArrayBaseAddress@[???]
                       Unresolved local var: Int16 LengthOfString@[???]
                       Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
  pUVar11 = this->PCPointer;
  UVar5 = *pUVar11;
  this->PCPointer = pUVar11 + 1;
  if (10 < (int)(char)UVar5 - 9U) {
    return;
  }
  uVar9 = (uint)MaxStringLength;
  switch((int)(char)UVar5) {
  case 9:
                    /* Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
    UVar5 = pUVar11[1];
    this->PCPointer = pUVar11 + 2;
    *pStringToFill = UVar5;
    UVar5 = *this->PCPointer;
    this->PCPointer = this->PCPointer + 1;
    pStringToFill[1] = UVar5;
    UVar5 = *this->PCPointer;
    this->PCPointer = this->PCPointer + 1;
    pStringToFill[2] = UVar5;
    UVar5 = *this->PCPointer;
    this->PCPointer = this->PCPointer + 1;
    pStringToFill[3] = UVar5;
    UVar5 = *this->PCPointer;
    this->PCPointer = this->PCPointer + 1;
    pStringToFill[4] = UVar5;
    UVar5 = *this->PCPointer;
    this->PCPointer = this->PCPointer + 1;
    pStringToFill[5] = UVar5;
    UVar5 = *this->PCPointer;
    this->PCPointer = this->PCPointer + 1;
    pStringToFill[6] = UVar5;
    UVar5 = *this->PCPointer;
    this->PCPointer = this->PCPointer + 1;
    pStringToFill[7] = UVar5;
    return;
  case 10:
    uVar6 = *(ushort *)(pUVar11 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
    __n = 8;
    this->PCPointer = pUVar11 + 3;
    pIVar13 = (Int32 *)(CTheScripts::ScriptSpace + uVar6);
    goto LAB_004f1e4c;
  case 0xb:
    uVar6 = *(ushort *)(pUVar11 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
    __n = 8;
    pIVar13 = this->Locals;
    if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
      pIVar13 = CTheScripts::LocalVariablesForCurrentMission;
    }
    this->PCPointer = pUVar11 + 3;
    pIVar13 = pIVar13 + uVar6;
    goto LAB_004f1e4c;
  default:
                    /* Begin: inline void ReadArrayInformation(CRunningScript * this, Int32
                       bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)
                       Unresolved local var: Int32 * pLocalVariable@[???] */
    uVar6 = *(ushort *)(pUVar11 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
    uVar7 = *(ushort *)(pUVar11 + 3);
    if (*(short *)(pUVar11 + 5) < 0) {
      pIVar13 = (Int32 *)(CTheScripts::ScriptSpace + uVar7);
    }
    else {
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
      pIVar13 = this->Locals + uVar7;
      if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
        pIVar13 = CTheScripts::LocalVariablesForCurrentMission + uVar7;
      }
    }
    iVar3 = *pIVar13;
    this->PCPointer = pUVar11 + 7;
    if (UVar5 == '\f') {
      __n = 8;
      pIVar13 = (Int32 *)(CTheScripts::ScriptSpace + (ulong)uVar6 + (long)(iVar3 << 3));
      goto LAB_004f1e4c;
    }
    pIVar13 = (Int32 *)(CTheScripts::ScriptSpace + (int)((uint)uVar6 + iVar3 * 0x10));
    break;
  case 0xd:
  case 0x13:
                    /* Begin: inline void ReadArrayInformation(CRunningScript * this, Int32
                       bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)
                       Unresolved local var: Int32 * pLocalVariable@[???] */
    uVar6 = *(ushort *)(pUVar11 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
    uVar7 = *(ushort *)(pUVar11 + 3);
    if (*(short *)(pUVar11 + 5) < 0) {
      pIVar13 = (Int32 *)(CTheScripts::ScriptSpace + uVar7);
    }
    else {
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
      pIVar13 = this->Locals + uVar7;
      if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
        pIVar13 = CTheScripts::LocalVariablesForCurrentMission + uVar7;
      }
    }
    IVar8 = *pIVar13;
    this->PCPointer = pUVar11 + 7;
    if (UVar5 == '\r') {
                    /* Begin: inline Int32 * GetPointerToLocalArrayElement(CRunningScript * this,
                       UInt32 BaseAddress, UInt16 ElementNumber, UInt8 SizeOfEachElement)
                       Unresolved local var: UInt32 VarIndex@[???] */
      lVar12 = (ulong)uVar6 + (ulong)(ushort)IVar8 * 2;
      __n = 8;
      pIVar13 = this->Locals + lVar12;
      if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
        pIVar13 = CTheScripts::LocalVariablesForCurrentMission + lVar12;
      }
      goto LAB_004f1e4c;
    }
                    /* Begin: inline Int32 * GetPointerToLocalArrayElement(CRunningScript * this,
                       UInt32 BaseAddress, UInt16 ElementNumber, UInt8 SizeOfEachElement)
                       Unresolved local var: UInt32 VarIndex@[???] */
    pIVar13 = this->Locals;
    if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
      pIVar13 = CTheScripts::LocalVariablesForCurrentMission;
    }
    pIVar13 = pIVar13 + (ulong)uVar6 + (ulong)(ushort)IVar8 * 4;
    goto joined_r0x004f1d68;
  case 0xe:
    bVar4 = pUVar11[1];
                    /* Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
    this->PCPointer = pUVar11 + 2;
    uVar1 = (uint)bVar4;
    if ('\0' < (char)bVar4) {
                    /* Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
      UVar5 = pUVar11[2];
      this->PCPointer = pUVar11 + 3;
      *pStringToFill = UVar5;
      if ((char)bVar4 != 1) {
        uVar10 = 1;
        do {
          uVar2 = uVar10 & 0xff;
          uVar10 = uVar10 + 1;
          UVar5 = *this->PCPointer;
          this->PCPointer = this->PCPointer + 1;
          pStringToFill[uVar2] = UVar5;
        } while ((int)(uVar10 & 0xff) < (int)(char)bVar4);
      }
    }
    if (uVar9 <= uVar1) {
      return;
    }
    memset(pStringToFill + uVar1,0,((ulong)((uVar9 - 1) - uVar1) & 0xff) + 1);
    return;
  case 0xf:
    if (0xf < MaxStringLength) {
                    /* Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
      UVar5 = pUVar11[1];
      this->PCPointer = pUVar11 + 2;
      *pStringToFill = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[1] = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[2] = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[3] = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[4] = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[5] = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[6] = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[7] = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[8] = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[9] = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[10] = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[0xb] = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[0xc] = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[0xd] = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[0xe] = UVar5;
      UVar5 = *this->PCPointer;
      this->PCPointer = this->PCPointer + 1;
      pStringToFill[0xf] = UVar5;
      return;
    }
    if (MaxStringLength == '\0') {
      MaxStringLength = '\0';
    }
    else {
                    /* Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
      UVar5 = pUVar11[1];
      this->PCPointer = pUVar11 + 2;
      *pStringToFill = UVar5;
      if (uVar9 != 1) {
        lVar12 = (ulong)uVar9 - 1;
        do {
          pStringToFill = pStringToFill + 1;
          lVar12 = lVar12 + -1;
          UVar5 = *this->PCPointer;
          this->PCPointer = this->PCPointer + 1;
          *pStringToFill = UVar5;
        } while (lVar12 != 0);
      }
      if (0xf < MaxStringLength) {
        return;
      }
    }
    this->PCPointer = this->PCPointer + (ulong)(byte)(0xf - MaxStringLength) + 1;
    return;
  case 0x10:
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
    uVar6 = *(ushort *)(pUVar11 + 1);
    this->PCPointer = pUVar11 + 3;
    pIVar13 = (Int32 *)(CTheScripts::ScriptSpace + uVar6);
    break;
  case 0x11:
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
    pIVar13 = this->Locals;
    if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
      pIVar13 = CTheScripts::LocalVariablesForCurrentMission;
    }
    pIVar13 = pIVar13 + *(ushort *)(pUVar11 + 1);
    this->PCPointer = pUVar11 + 3;
joined_r0x004f1d68:
    __n = (ulong)uVar9;
    if (uVar9 < 0x10) goto LAB_004f1e4c;
    goto LAB_004f1e48;
  }
  __n = (ulong)(uint)MaxStringLength;
  if (0xf < MaxStringLength) {
LAB_004f1e48:
    __n = 0x10;
  }
LAB_004f1e4c:
  strncpy((char *)pStringToFill,(char *)pIVar13,__n);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f1a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4f1a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f1a94` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4f1a94` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 4 | `0x4f1a98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x9, 4)` | Integer subtraction |
| 5 | `0x4f1a98` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000566, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4f1a98` | **CAST** | `(unique, 0x10000566, 1)` | `(unique, 0x4af00, 1)` | Type cast without changing bit representation |
| 7 | `0x4f1aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 8 | `0x4f1aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f1aa4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xa, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 10 | `0x4f1aa4` | **CBRANCH** | `` | `(ram, 0x4f1d04, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4f1abc` | **BRANCHIND** | `` | `(register, 0x4048, 4)` | Indirect (computed) branch; target from register/memory |
| 12 | `0x4f1abc` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4f1ac0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4f1ac0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100005a6, 8)` | Load value from memory address |
| 15 | `0x4f1ac0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4f1ac0` | **CAST** | `(unique, 0x100005a6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17 | `0x4f1ac4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4f1ac4` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x100005ae, 8)` | Load value from memory address |
| 19 | `0x4f1ac4` | **CAST** | `(unique, 0x100005ae, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 20 | `0x4f1ac8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4f1ac8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100005b6, 8)` | Load value from memory address |
| 22 | `0x4f1ac8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4f1ac8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4f1ac8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4f1ac8` | **CAST** | `(unique, 0x100005b6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 26 | `0x4f1acc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4f1ad0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bd00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 28 | `0x4f1ad0` | **CBRANCH** | `` | `(ram, 0x4f1d70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4f1ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x4f1ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4f1ae4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x4f1ae8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4f1ae8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000d2, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4f1af0` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4f1af0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000132, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4f1af4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4f1af4` | **COPY** | `(unique, 0x10000526, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x4f1af4` | **COPY** | `(unique, 0x1000052e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 39 | `0x4f1afc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4f1afc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000586, 8)` | Load value from memory address |
| 41 | `0x4f1afc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4f1afc` | **CAST** | `(unique, 0x10000586, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 43 | `0x4f1b00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4f1b00` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000058e, 8)` | Load value from memory address |
| 45 | `0x4f1b00` | **CAST** | `(unique, 0x1000058e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 46 | `0x4f1b04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4f1b04` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000596, 8)` | Load value from memory address |
| 48 | `0x4f1b04` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4f1b04` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4f1b04` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 51 | `0x4f1b04` | **CAST** | `(unique, 0x10000596, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 52 | `0x4f1b08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4f1b0c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bd00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 54 | `0x4f1b0c` | **CBRANCH** | `` | `(ram, 0x4f1dc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4f1b14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x4f1b14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4f1b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x4f1b24` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4f1b24` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000da, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4f1b2c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4f1b2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000162, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4f1b30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4f1b30` | **COPY** | `(unique, 0x1000050e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x4f1b30` | **COPY** | `(unique, 0x10000516, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 65 | `0x4f1b38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4f1b38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x4f1b3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4f1b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 69 | `0x4f1b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4f1b44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 71 | `0x4f1b48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x4f1b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4f1b4c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4f1b4c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 75 | `0x4f1b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 76 | `0x4f1b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4f1b54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4f1b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 79 | `0x4f1b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x4f1b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4f1b5c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4f1b5c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 83 | `0x4f1b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 84 | `0x4f1b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4f1b64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4f1b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 87 | `0x4f1b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x4f1b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4f1b6c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4f1b6c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 91 | `0x4f1b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 92 | `0x4f1b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4f1b74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4f1b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 95 | `0x4f1b78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x4f1b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4f1b7c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4f1b7c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 99 | `0x4f1b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 100 | `0x4f1b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4f1b84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4f1b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 103 | `0x4f1b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x4f1b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4f1b8c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4f1b8c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 107 | `0x4f1b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 108 | `0x4f1b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4f1b94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4f1b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 111 | `0x4f1b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x4f1b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4f1b9c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4f1b9c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 115 | `0x4f1ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 116 | `0x4f1ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4f1ba4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4f1ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 119 | `0x4f1ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x4f1ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4f1bac` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x4f1bac` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 123 | `0x4f1bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 124 | `0x4f1bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4f1bb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4f1bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 127 | `0x4f1bb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x4f1bbc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4f1bbc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100005e2, 8)` | Load value from memory address |
| 130 | `0x4f1bbc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 131 | `0x4f1bbc` | **CAST** | `(unique, 0x100005e2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 132 | `0x4f1bc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x4f1bcc` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 134 | `0x4f1bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 135 | `0x4f1bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4f1bd4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000a2, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x4f1bd4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4f1bd8` | **BRANCH** | `` | `(ram, 0x4f1e4c, 1)` | Unconditional jump to target address |
| 139 | `0x4f1bd8` | **COPY** | `(unique, 0x100004e6, 8)` | `(unique, 0x100005ea, 8)` | Direct copy/assignment of a value |
| 140 | `0x4f1bd8` | **CAST** | `(unique, 0x100005ea, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 141 | `0x4f1bdc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4f1bdc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100005da, 8)` | Load value from memory address |
| 143 | `0x4f1bdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 144 | `0x4f1bdc` | **CAST** | `(unique, 0x100005da, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 145 | `0x4f1be0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x4f1be8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x4f1be8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4f1bf4` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 149 | `0x4f1bf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 150 | `0x4f1bfc` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4f1c04` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4f1c04` | **PTRADD** | `(unique, 0x3b500, 8)` | `(unique, 0x10000478, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4f1c08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x4f1c08` | **MULTIEQUAL** | `(unique, 0x10000478, 8)` | `(unique, 0x10000536, 8), (unique, 0x1000053e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4f1c08` | **COPY** | `(unique, 0x10000536, 8)` | `(unique, 0x10000212, 8)` | Direct copy/assignment of a value |
| 156 | `0x4f1c08` | **COPY** | `(unique, 0x1000053e, 8)` | `(unique, 0x100000e2, 8)` | Direct copy/assignment of a value |
| 157 | `0x4f1c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 158 | `0x4f1c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4f1c10` | **BRANCH** | `` | `(ram, 0x4f1e4c, 1)` | Unconditional jump to target address |
| 160 | `0x4f1c10` | **COPY** | `(unique, 0x100004de, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 161 | `0x4f1c14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x4f1c14` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 163 | `0x4f1c18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x4f1c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 165 | `0x4f1c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4f1c20` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(unique, 0x4ab00, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x4f1c20` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 168 | `0x4f1c24` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000580, 1)` | Sign-extend integer to a larger bit-width |
| 169 | `0x4f1c24` | **CAST** | `(unique, 0x10000580, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 170 | `0x4f1c28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x10000581, 1)` | Signed integer less-than (<) |
| 171 | `0x4f1c28` | **CBRANCH** | `` | `(ram, 0x4f1c6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 172 | `0x4f1c28` | **CAST** | `(unique, 0x10000581, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 173 | `0x4f1c2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x4f1c2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x4f1c30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x4f1c34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 177 | `0x4f1c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 178 | `0x4f1c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4f1c3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 180 | `0x4f1c40` | **CBRANCH** | `` | `(ram, 0x4f1c6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x4f1c44` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 182 | `0x4f1c48` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x4f1c48` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4f1c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4f1c4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 186 | `0x4f1c50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 187 | `0x4f1c54` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 188 | `0x4f1c58` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x4f1c58` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 190 | `0x4f1c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 191 | `0x4f1c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4f1c64` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 193 | `0x4f1c64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4f1c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 195 | `0x4f1c68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000582, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 196 | `0x4f1c68` | **CBRANCH** | `` | `(ram, 0x4f1c48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 197 | `0x4f1c68` | **CAST** | `(unique, 0x10000582, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 198 | `0x4f1c6c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 199 | `0x4f1c70` | **CBRANCH** | `` | `(ram, 0x4f1d04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 200 | `0x4f1c7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 201 | `0x4f1c80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 202 | `0x4f1c80` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 203 | `0x4f1c84` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xff, 8)` | Bitwise AND |
| 204 | `0x4f1c88` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x4f1c8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 206 | `0x4f1c94` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 207 | `0x4f1c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 208 | `0x4f1ca4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 1), (register, 0x4010, 1)` | Unsigned integer less-than (<) |
| 209 | `0x4f1ca8` | **CBRANCH** | `` | `(ram, 0x4f1e58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 210 | `0x4f1cac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 211 | `0x4f1cac` | **CBRANCH** | `` | `(ram, 0x4f1f5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 212 | `0x4f1cb0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x4f1cb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 214 | `0x4f1cb8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 215 | `0x4f1cc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x4f1cc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 217 | `0x4f1cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 218 | `0x4f1cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4f1ccc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 220 | `0x4f1cd0` | **CBRANCH** | `` | `(ram, 0x4f1cf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x4f1cd4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 222 | `0x4f1cd8` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000086, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x4f1cdc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x4f1cdc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4f1cdc` | **MULTIEQUAL** | `(unique, 0x10000086, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4f1cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4f1ce0` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 228 | `0x4f1ce4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x4f1ce4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 230 | `0x4f1ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 231 | `0x4f1ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4f1cec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 233 | `0x4f1cf0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 234 | `0x4f1cf0` | **CBRANCH** | `` | `(ram, 0x4f1cdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4f1d00` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0xf, 1), (register, 0x4010, 1)` | Unsigned integer less-than (<) |
| 236 | `0x4f1d00` | **CBRANCH** | `` | `(ram, 0x4f1f60, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 237 | `0x4f1d04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 238 | `0x4f1d04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 239 | `0x4f1d04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 240 | `0x4f1d08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x4f1d0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x4f1d0c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000056f, 8)` | Load value from memory address |
| 243 | `0x4f1d0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 244 | `0x4f1d0c` | **CAST** | `(unique, 0x1000056f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 245 | `0x4f1d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 246 | `0x4f1d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4f1d1c` | **INT_ZEXT** | `(unique, 0x10000433, 8)` | `(unique, 0x10000444, 4)` | Zero-extend integer to a larger bit-width |
| 248 | `0x4f1d24` | **PTRADD** | `(unique, 0x10000577, 8)` | `(unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x4f1d24` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4f1d24` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000577, 8)` | Type cast without changing bit representation |
| 251 | `0x4f1d28` | **INT_LESS** | `(unique, 0x10000443, 1)` | `(const, 0xf, 4), (unique, 0x10000444, 4)` | Unsigned integer less-than (<) |
| 252 | `0x4f1d28` | **CBRANCH** | `` | `(ram, 0x4f1e48, 1), (unique, 0x10000443, 1)` | Conditional branch based on boolean condition |
| 253 | `0x4f1d28` | **MULTIEQUAL** | `(unique, 0x1000043b, 8)` | `(unique, 0x24100, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4f1d28` | **INT_ZEXT** | `(unique, 0x10000444, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 255 | `0x4f1d28` | **COPY** | `(unique, 0x100004ee, 8)` | `(unique, 0x1000043b, 8)` | Direct copy/assignment of a value |
| 256 | `0x4f1d30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x4f1d34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x4f1d34` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000567, 8)` | Load value from memory address |
| 259 | `0x4f1d34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 260 | `0x4f1d34` | **CAST** | `(unique, 0x10000567, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 261 | `0x4f1d3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 262 | `0x4f1d3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4f1d48` | **INT_ZEXT** | `(unique, 0x10000422, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 264 | `0x4f1d4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 265 | `0x4f1d50` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4f1d58` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4f1d58` | **PTRADD** | `(unique, 0x3b500, 8)` | `(unique, 0x10000481, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x4f1d5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x4f1d5c` | **MULTIEQUAL** | `(unique, 0x10000481, 8)` | `(unique, 0x10000546, 8), (unique, 0x1000054e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x4f1d5c` | **COPY** | `(unique, 0x10000546, 8)` | `(unique, 0x1000028a, 8)` | Direct copy/assignment of a value |
| 271 | `0x4f1d5c` | **COPY** | `(unique, 0x1000054e, 8)` | `(unique, 0x100000ea, 8)` | Direct copy/assignment of a value |
| 272 | `0x4f1d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 273 | `0x4f1d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4f1d68` | **INT_LESS** | `(unique, 0x1000042a, 1)` | `(register, 0x4010, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 275 | `0x4f1d68` | **CBRANCH** | `` | `(ram, 0x4f1e48, 1), (unique, 0x1000042a, 1)` | Conditional branch based on boolean condition |
| 276 | `0x4f1d68` | **MULTIEQUAL** | `(unique, 0x1000042b, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4f1d68` | **COPY** | `(unique, 0x100004c6, 8)` | `(unique, 0x1000042b, 8)` | Direct copy/assignment of a value |
| 278 | `0x4f1d78` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000b2, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x4f1d78` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4f1d78` | **COPY** | `(unique, 0x1000051e, 8)` | `(unique, 0x100005be, 8)` | Direct copy/assignment of a value |
| 281 | `0x4f1d78` | **CAST** | `(unique, 0x100005be, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 282 | `0x4f1d7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 283 | `0x4f1d7c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000051e, 8), (unique, 0x10000526, 8), (unique, 0x1000052e...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x4f1d80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4af00, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 285 | `0x4f1d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 286 | `0x4f1d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4f1d88` | **CBRANCH** | `` | `(ram, 0x4f1da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x4f1d94` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 289 | `0x4f1d98` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 290 | `0x4f1d98` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 291 | `0x4f1d9c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 292 | `0x4f1da0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ba, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x4f1da0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4f1da4` | **BRANCH** | `` | `(ram, 0x4f1e4c, 1)` | Unconditional jump to target address |
| 295 | `0x4f1da4` | **COPY** | `(unique, 0x100004d6, 8)` | `(unique, 0x100005c6, 8)` | Direct copy/assignment of a value |
| 296 | `0x4f1da4` | **CAST** | `(unique, 0x100005c6, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 297 | `0x4f1db4` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer multiplication |
| 298 | `0x4f1db4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x7d00, 4)` | Integer addition |
| 299 | `0x4f1db4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 300 | `0x4f1dbc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100005ce, 4)` | Sign-extend integer to a larger bit-width |
| 301 | `0x4f1dbc` | **PTRADD** | `(unique, 0x100005d2, 8)` | `(unique, 0x100000c2, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x4f1dbc` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4f1dbc` | **CAST** | `(unique, 0x100005ce, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 304 | `0x4f1dbc` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100005d2, 8)` | Type cast without changing bit representation |
| 305 | `0x4f1dd0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ca, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x4f1dd0` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4f1dd0` | **COPY** | `(unique, 0x10000506, 8)` | `(unique, 0x1000059e, 8)` | Direct copy/assignment of a value |
| 308 | `0x4f1dd0` | **CAST** | `(unique, 0x1000059e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 309 | `0x4f1dd4` | **LOAD** | `(unique, 0x100004c2, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 310 | `0x4f1dd4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 311 | `0x4f1dd4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000506, 8), (unique, 0x1000050e, 8), (unique, 0x10000516...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x4f1dd4` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x100004c2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 313 | `0x4f1dd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4af00, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 314 | `0x4f1ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 315 | `0x4f1ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4f1de0` | **CBRANCH** | `` | `(ram, 0x4f1e14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x4f1de4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 318 | `0x4f1de4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb900, 8)` | Integer addition |
| 319 | `0x4f1dec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 320 | `0x4f1dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4f1df8` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 322 | `0x4f1dfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 323 | `0x4f1e00` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4f1e00` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000f2, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x4f1e08` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4f1e08` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002d2, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x4f1e0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 328 | `0x4f1e0c` | **COPY** | `(unique, 0x100004f6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 329 | `0x4f1e0c` | **COPY** | `(unique, 0x100004fe, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 330 | `0x4f1e14` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 331 | `0x4f1e14` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb900, 8)` | Integer addition |
| 332 | `0x4f1e1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 333 | `0x4f1e1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4f1e2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 335 | `0x4f1e30` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4f1e38` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4f1e38` | **PTRADD** | `(unique, 0x3b500, 8)` | `(unique, 0x10000489, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x4f1e3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 339 | `0x4f1e3c` | **MULTIEQUAL** | `(unique, 0x10000489, 8)` | `(unique, 0x10000556, 8), (unique, 0x1000055e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4f1e3c` | **COPY** | `(unique, 0x10000556, 8)` | `(unique, 0x10000302, 8)` | Direct copy/assignment of a value |
| 341 | `0x4f1e3c` | **COPY** | `(unique, 0x1000055e, 8)` | `(unique, 0x100000fa, 8)` | Direct copy/assignment of a value |
| 342 | `0x4f1e48` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 343 | `0x4f1e48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000042b, 8), (unique, 0x1000043b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4f1e48` | **COPY** | `(unique, 0x100004ce, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 345 | `0x4f1e4c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000422, 8), (register, 0x4010, 8), (register, 0x4010, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4f1e4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100004c6, 8), (unique, 0x100004ce, 8), (unique, 0x100004d6...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x4f1e54` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x100005f2, 8), (unique, 0x100005fa, 8),...` | Direct function call |
| 348 | `0x4f1e54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 349 | `0x4f1e54` | **CAST** | `(unique, 0x100005f2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 350 | `0x4f1e54` | **CAST** | `(unique, 0x100005fa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 351 | `0x4f1e58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x4f1e58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 353 | `0x4f1e5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x4f1e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 355 | `0x4f1e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x4f1e64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 357 | `0x4f1e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x4f1e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4f1e6c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x4f1e6c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 361 | `0x4f1e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 362 | `0x4f1e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x4f1e74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x4f1e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 365 | `0x4f1e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x4f1e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x4f1e7c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x4f1e7c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 369 | `0x4f1e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 370 | `0x4f1e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4f1e84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x4f1e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 373 | `0x4f1e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x4f1e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4f1e8c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x4f1e8c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 377 | `0x4f1e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 378 | `0x4f1e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4f1e94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x4f1e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 381 | `0x4f1e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x4f1e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4f1e9c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x4f1e9c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 385 | `0x4f1ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 386 | `0x4f1ea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4f1ea4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x4f1ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 389 | `0x4f1ea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x4f1ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4f1eac` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x4f1eac` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 393 | `0x4f1eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 394 | `0x4f1eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x4f1eb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x4f1eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 397 | `0x4f1eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x4f1eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4f1ebc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x4f1ebc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 401 | `0x4f1ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 402 | `0x4f1ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4f1ec4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x4f1ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 405 | `0x4f1ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x4f1ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4f1ecc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x4f1ecc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 409 | `0x4f1ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 410 | `0x4f1ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4f1ed4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x4f1ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 413 | `0x4f1ed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 414 | `0x4f1ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4f1edc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x4f1edc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 417 | `0x4f1ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 418 | `0x4f1ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4f1ee4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x4f1ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 421 | `0x4f1ee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x4f1ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x4f1eec` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x4f1eec` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 425 | `0x4f1ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 426 | `0x4f1ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4f1ef4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x4f1ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 429 | `0x4f1ef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x4f1ef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4f1efc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x4f1efc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 433 | `0x4f1f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 434 | `0x4f1f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x4f1f04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x4f1f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 437 | `0x4f1f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x4f1f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4f1f0c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x4f1f0c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 441 | `0x4f1f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 442 | `0x4f1f10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4f1f14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x4f1f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 445 | `0x4f1f18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 446 | `0x4f1f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4f1f1c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x4f1f1c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 449 | `0x4f1f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 450 | `0x4f1f20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x4f1f24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x4f1f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 453 | `0x4f1f28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x4f1f28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4f1f2c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x4f1f2c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 457 | `0x4f1f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 458 | `0x4f1f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4f1f34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x4f1f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 461 | `0x4f1f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 462 | `0x4f1f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4f1f3c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x4f1f3c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 465 | `0x4f1f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 466 | `0x4f1f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4f1f44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x4f1f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 469 | `0x4f1f48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 470 | `0x4f1f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x4f1f4c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x4f1f4c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 473 | `0x4f1f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 474 | `0x4f1f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x4f1f54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x4f1f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 477 | `0x4f1f58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 478 | `0x4f1f5c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 479 | `0x4f1f60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x4f1f60` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4010, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x4f1f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x4f1f68` | **INT_SUB** | `(unique, 0xa400, 1)` | `(const, 0xf, 1), (register, 0x4040, 1)` | Integer subtraction |
| 483 | `0x4f1f6c` | **INT_ZEXT** | `(unique, 0xa600, 8)` | `(unique, 0x1000057f, 1)` | Zero-extend integer to a larger bit-width |
| 484 | `0x4f1f6c` | **CAST** | `(unique, 0x1000057f, 1)` | `(unique, 0xa400, 1)` | Type cast without changing bit representation |
| 485 | `0x4f1f70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (unique, 0x10000412, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x4f1f70` | **INT_ADD** | `(unique, 0x10000412, 8)` | `(unique, 0xa600, 8), (const, 0x1, 8)` | Integer addition |
| 487 | `0x4f1f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 488 | `0x4f1f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4f1f78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x4d600, 2) | ? | — | 58 | 1978 | 1920 |
| uVar7 | (unique, 0x4d600, 2) | ? | — | 275 | 1975 | 1700 |
| uVar6 | (unique, 0x4d600, 2) | ? | — | 498 | 499 | 1 |
| uVar6 | (unique, 0x4d600, 2) | ? | — | 52 | 53 | 1 |
| uVar6 | (unique, 0x4d600, 2) | ? | — | 269 | 1573 | 1304 |
| uVar6 | (unique, 0x4d600, 2) | ? | — | 974 | 975 | 1 |
| uVar6 | (unique, 0x4d600, 2) | ? | — | 1030 | 1031 | 1 |
| uVar9 | (register, 0x4010, 4) | ? | — | 438 | 1703 | 1265 |
| IVar8 | (unique, 0x100004c2, 4) | ? | — | 116 | 1979 | 1863 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 891 | 1695 | 804 |
| uVar10 | (register, 0x4040, 4) | ? | — | 886 | 1695 | 809 |
| uVar10 | (register, 0x4040, 4) | ? | — | 1695 | 1697 | 2 |
| __n | (unique, 0x10000422, 8) | ? | — | 438 | 1491 | 1053 |
| __n | (unique, 0x10000433, 8) | ? | — | 506 | 1491 | 985 |
| __n | (register, 0x4010, 8) | ? | — | 188 | 1491 | 1303 |
| __n | (register, 0x4010, 8) | ? | — | 257 | 1491 | 1234 |
| __n | (register, 0x4010, 8) | ? | — | 364 | 1491 | 1127 |
| __n | (register, 0x4010, 8) | ? | — | 990 | 1491 | 501 |
| __n | (register, 0x4010, 8) | ? | — | 1042 | 1491 | 449 |
| __n | (register, 0x4010, 8) | ? | — | 149 | 1491 | 1342 |
| lVar12 | (unique, 0x22800, 8) | ? | — | 138 | 1958 | 1820 |
| lVar12 | (register, 0x4040, 8) | ? | — | 584 | 1506 | 922 |
| lVar12 | (register, 0x4040, 8) | ? | — | 574 | 1506 | 932 |
| lVar12 | (register, 0x4040, 8) | ? | — | 584 | 1506 | 922 |
| pUVar11 | (register, 0x4040, 8) | ? | — | 1 | 1059 | 1058 |
| this | (register, 0x4000, 8) | ? | — | 1847 | 1946 | 99 |
| pStringToFill | (unique, 0x10000086, 8) | ? | — | 578 | 1796 | 1218 |
| pStringToFill | (register, 0x4008, 8) | ? | — | 572 | 2022 | 1450 |
| pStringToFill | (register, 0x4050, 8) | ? | — | 578 | 1796 | 1218 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 843 | 943 | 100 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 333 | 378 | 45 |
| MaxStringLength | (register, 0x4010, 1) | ? | — | 531 | 1953 | 1422 |
| MaxStringLength | (register, 0x4040, 1) | ? | — | 624 | 1814 | 1190 |
| MaxStringLength | (register, 0x4040, 1) | ? | — | 1814 | 1816 | 2 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 886 | 913 | 27 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 668 | 674 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 679 | 685 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 690 | 696 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 701 | 707 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 712 | 718 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 723 | 729 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 734 | 740 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 745 | 751 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 756 | 762 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 767 | 773 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 778 | 784 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 789 | 795 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 800 | 806 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 811 | 817 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 822 | 828 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 587 | 594 | 7 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 899 | 917 | 18 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 1072 | 1078 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 1083 | 1089 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 1094 | 1100 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 1105 | 1111 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 1116 | 1122 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 1127 | 1133 | 6 |
| UVar5 | (unique, 0x49f00, 1) | ? | — | 1138 | 1144 | 6 |
| UVar5 | (unique, 0x4a100, 1) | ? | — | 650 | 663 | 13 |
| UVar5 | (unique, 0x4a100, 1) | ? | — | 544 | 572 | 28 |
| UVar5 | (unique, 0x4a100, 1) | ? | — | 858 | 881 | 23 |
| UVar5 | (unique, 0x4a100, 1) | ? | — | 1054 | 1067 | 13 |
| UVar5 | (unique, 0x4af00, 1) | ? | — | 5 | 2000 | 1995 |
| bVar4 | (unique, 0x4ab00, 1) | ? | — | 832 | 2006 | 1174 |
| pIVar13 | (unique, 0x22800, 8) | ? | — | 1951 | 2018 | 67 |
| pIVar13 | (unique, 0x24100, 8) | ? | — | 1951 | 2003 | 52 |
| pIVar13 | (unique, 0x3b500, 8) | ? | — | 1949 | 1968 | 19 |
| pIVar13 | (unique, 0x3b500, 8) | ? | — | 1949 | 1969 | 20 |
| pIVar13 | (unique, 0x1000042b, 8) | ? | — | 1507 | 1980 | 473 |
| pIVar13 | (unique, 0x1000043b, 8) | ? | — | 1507 | 1985 | 478 |
| pIVar13 | (unique, 0x10000478, 8) | ? | — | 1960 | 1967 | 7 |
| pIVar13 | (unique, 0x10000481, 8) | ? | — | 1962 | 1968 | 6 |
| pIVar13 | (unique, 0x10000489, 8) | ? | — | 1963 | 1969 | 6 |
| pIVar13 | (unique, 0x100004c6, 8) | ? | — | 1508 | 1980 | 472 |
| pIVar13 | (unique, 0x100004ce, 8) | ? | — | 1508 | 1981 | 473 |
| pIVar13 | (unique, 0x100004d6, 8) | ? | — | 1508 | 1982 | 474 |
| pIVar13 | (unique, 0x100004de, 8) | ? | — | 1508 | 1983 | 475 |
| pIVar13 | (unique, 0x100004e6, 8) | ? | — | 1508 | 1984 | 476 |
| pIVar13 | (unique, 0x100004ee, 8) | ? | — | 1508 | 1985 | 477 |
| pIVar13 | (unique, 0x100004f6, 8) | ? | — | 1508 | 1986 | 478 |
| pIVar13 | (unique, 0x100004fe, 8) | ? | — | 1508 | 1987 | 479 |
| pIVar13 | (unique, 0x10000506, 8) | ? | — | 1616 | 1988 | 372 |
| pIVar13 | (unique, 0x1000050e, 8) | ? | — | 1616 | 1989 | 373 |
| pIVar13 | (unique, 0x10000516, 8) | ? | — | 1616 | 1990 | 374 |
| pIVar13 | (unique, 0x1000051e, 8) | ? | — | 1617 | 1991 | 374 |
| pIVar13 | (unique, 0x10000526, 8) | ? | — | 1617 | 1992 | 375 |
| pIVar13 | (unique, 0x1000052e, 8) | ? | — | 1617 | 1993 | 376 |
| pIVar13 | (unique, 0x10000536, 8) | ? | — | 1960 | 1994 | 34 |
| pIVar13 | (unique, 0x1000053e, 8) | ? | — | 1960 | 1995 | 35 |
| pIVar13 | (unique, 0x10000546, 8) | ? | — | 1962 | 1996 | 34 |
| pIVar13 | (unique, 0x1000054e, 8) | ? | — | 1962 | 1997 | 35 |
| pIVar13 | (unique, 0x10000556, 8) | ? | — | 1963 | 1998 | 35 |
| pIVar13 | (unique, 0x1000055e, 8) | ? | — | 1963 | 1999 | 36 |
| pIVar13 | (register, 0x4040, 8) | ? | — | 1508 | 2023 | 515 |
| pIVar13 | (register, 0x4040, 8) | ? | — | 1507 | 1981 | 474 |
| pIVar13 | (register, 0x4058, 8) | ? | — | 116 | 1616 | 1500 |
| pIVar13 | (register, 0x4058, 8) | ? | — | 333 | 1617 | 1284 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| pStringToFill | Char * | 3 |
| MaxStringLength | typedef UInt8 uchar | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar10 | (register, 0x4040, 4) | 0x4f1c48 | INT_AND@0x4f1c4c, INT_ADD@0x4f1c50 |
| __n | (register, 0x4010, 8) | 0x4f1e4c | CALL@0x4f1e54 |
| lVar12 | (register, 0x4040, 8) | 0x4f1cdc | INT_ADD@0x4f1ce0 |
| pStringToFill | (unique, 0x10000086, 8) | 0x4f1cdc | PTRADD@0x4f1cd8 |
| MaxStringLength | (register, 0x4040, 1) | 0x4f1f60 | INT_SUB@0x4f1f68 |
| pIVar13 | (unique, 0x1000042b, 8) | 0x4f1d68 | COPY@0x4f1d68, MULTIEQUAL@0x4f1e48 |
| pIVar13 | (unique, 0x1000043b, 8) | 0x4f1d28 | COPY@0x4f1d28, MULTIEQUAL@0x4f1e48 |
| pIVar13 | (unique, 0x10000478, 8) | 0x4f1c08 | PTRADD@0x4f1c04 |
| pIVar13 | (unique, 0x10000481, 8) | 0x4f1d5c | PTRADD@0x4f1d58 |
| pIVar13 | (unique, 0x10000489, 8) | 0x4f1e3c | PTRADD@0x4f1e38 |
| pIVar13 | (register, 0x4040, 8) | 0x4f1e4c | CAST@0x4f1e54 |
| pIVar13 | (register, 0x4040, 8) | 0x4f1e48 | COPY@0x4f1e48 |
| pIVar13 | (register, 0x4058, 8) | 0x4f1dd4 | LOAD@0x4f1dd4 |
| pIVar13 | (register, 0x4058, 8) | 0x4f1d7c | LOAD@0x4f1d7c |

### SSA Def-Use Graph

Nodes: 98 | Edges: 353

## Decompiler AST

Nodes: 1031 | Edges: 1030

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f1a8c | — |
| block_1 | BlockNode | B1 | 0x4f1d04 | — |
| block_2 | BlockNode | B2 | 0x4f1aa8 | — |
| block_3 | BlockNode | B3 | 0x4f1d30 | — |
| block_4 | BlockNode | B4 | 0x4f1d5c | — |
| block_5 | BlockNode | B5 | 0x4f1d5c | — |
| block_6 | BlockNode | B6 | 0x4f1d08 | — |
| block_7 | BlockNode | B7 | 0x4f1ca0 | — |
| block_8 | BlockNode | B8 | 0x4f1e58 | — |
| block_9 | BlockNode | B9 | 0x4f1cac | — |
| block_10 | BlockNode | B10 | 0x4f1f5c | — |
| block_11 | BlockNode | B11 | 0x4f1cb0 | — |
| block_12 | BlockNode | B12 | 0x4f1cd4 | — |
| block_13 | BlockNode | B13 | 0x4f1cdc | — |
| block_14 | BlockNode | B14 | 0x4f1cf4 | — |
| block_15 | BlockNode | B15 | 0x4f1d04 | — |
| block_16 | BlockNode | B16 | 0x4f1f60 | — |
| block_17 | BlockNode | B17 | 0x4f1c14 | — |
| block_18 | BlockNode | B18 | 0x4f1c2c | — |
| block_19 | BlockNode | B19 | 0x4f1c44 | — |
| block_20 | BlockNode | B20 | 0x4f1c48 | — |
| block_21 | BlockNode | B21 | 0x4f1c6c | — |
| block_22 | BlockNode | B22 | 0x4f1c74 | — |
| block_23 | BlockNode | B23 | 0x4f1d04 | — |
| block_24 | BlockNode | B24 | 0x4f1afc | — |
| block_25 | BlockNode | B25 | 0x4f1dc8 | — |
| block_26 | BlockNode | B26 | 0x4f1b10 | — |
| block_27 | BlockNode | B27 | 0x4f1b30 | — |
| block_28 | BlockNode | B28 | 0x4f1dd4 | — |
| block_29 | BlockNode | B29 | 0x4f1de4 | — |
| block_30 | BlockNode | B30 | 0x4f1e0c | — |
| block_31 | BlockNode | B31 | 0x4f1e14 | — |
| block_32 | BlockNode | B32 | 0x4f1e3c | — |
| block_33 | BlockNode | B33 | 0x4f1e3c | — |
| block_34 | BlockNode | B34 | 0x4f1d68 | — |
| block_35 | BlockNode | B35 | 0x4f1ac0 | — |
| block_36 | BlockNode | B36 | 0x4f1d70 | — |
| block_37 | BlockNode | B37 | 0x4f1ad4 | — |
| block_38 | BlockNode | B38 | 0x4f1af4 | — |
| block_39 | BlockNode | B39 | 0x4f1d7c | — |
| block_40 | BlockNode | B40 | 0x4f1d8c | — |
| block_41 | BlockNode | B41 | 0x4f1da8 | — |
| block_42 | BlockNode | B42 | 0x4f1d28 | — |
| block_43 | BlockNode | B43 | 0x4f1e48 | — |
| block_44 | BlockNode | B44 | 0x4f1bdc | — |
| block_45 | BlockNode | B45 | 0x4f1c08 | — |
| block_46 | BlockNode | B46 | 0x4f1c08 | — |
| block_47 | BlockNode | B47 | 0x4f1bbc | — |
| block_48 | BlockNode | B48 | 0x4f1e4c | — |
| block_49 | BlockNode | B49 | 0x4f1b38 | — |
| stmt_0 | StmtNode | load | 0x4f1a8c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f1a8c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f1a94 | 2 |
| expr_5 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4f1a94 | 3 |
| expr_7 | ExprNode | (unique, 0x4af00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f1a98 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x9, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f1a98 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (unique, 0x10000566, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f1a98 | 6 |
| expr_13 | ExprNode | (unique, 0x10000566, 1) (unique, 0x4af00, 1) | — | — |
| stmt_14 | StmtNode | store | 0x4f1aa0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f1aa0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f1aa4 | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (const, 0xa, 4), (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4f1aa4 | 10 |
| expr_21 | ExprNode | None (ram, 0x4f1d04, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x4f1abc | 11 |
| expr_23 | ExprNode | None (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f1abc | 12 |
| expr_25 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f1ac0 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4f1ac0 | 14 |
| expr_29 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100005a6, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f1ac0 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (unique, 0x4d600, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f1ac0 | 16 |
| expr_33 | ExprNode | (unique, 0x100005a6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f1ac4 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4f1ac4 | 18 |
| expr_37 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x100005ae, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f1ac4 | 19 |
| expr_39 | ExprNode | (unique, 0x100005ae, 8) (unique, 0xcb00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f1ac8 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4f1ac8 | 21 |
| expr_43 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100005b6, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f1ac8 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f1ac8 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f1ac8 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f1ac8 | 25 |
| expr_51 | ExprNode | (unique, 0x100005b6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f1acc | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f1ad0 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bd00, 2), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x4f1ad0 | 28 |
| expr_57 | ExprNode | None (ram, 0x4f1d70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4f1ad8 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f1ad8 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f1ae4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f1ae8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f1ae8 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d2, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_68 | StmtNode | assignment | 0x4f1af0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f1af0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000132, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_72 | StmtNode | branch | 0x4f1af4 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f1af4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000526, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f1af4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x24100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f1afc | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4f1afc | 40 |
| expr_81 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000586, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f1afc | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4d600, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f1afc | 42 |
| expr_85 | ExprNode | (unique, 0x10000586, 8) (unique, 0xcb00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f1b00 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4f1b00 | 44 |
| expr_89 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x1000058e, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f1b00 | 45 |
| expr_91 | ExprNode | (unique, 0x1000058e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f1b04 | 46 |
| expr_93 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4f1b04 | 47 |
| expr_95 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000596, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f1b04 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f1b04 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f1b04 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f1b04 | 51 |
| expr_103 | ExprNode | (unique, 0x10000596, 8) (unique, 0xcb00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f1b08 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f1b0c | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bd00, 2), (const, 0x0, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x4f1b0c | 54 |
| expr_109 | ExprNode | None (ram, 0x4f1dc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | load | 0x4f1b14 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f1b14 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f1b20 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f1b24 | 58 |
| expr_117 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f1b24 | 59 |
| expr_119 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000da, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_120 | StmtNode | assignment | 0x4f1b2c | 60 |
| expr_121 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f1b2c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000162, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_124 | StmtNode | branch | 0x4f1b30 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f1b30 | 63 |
| expr_127 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f1b30 | 64 |
| expr_129 | ExprNode | (unique, 0x10000516, 8) (unique, 0x24100, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f1b38 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4f1b38 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f1b3c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | store | 0x4f1b40 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f1b40 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | store | 0x4f1b44 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4f1b48 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f1b48 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f1b4c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4f1b4c | 74 |
| expr_149 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | store | 0x4f1b50 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f1b50 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f1b54 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | store | 0x4f1b54 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | — | — |
| stmt_158 | StmtNode | load | 0x4f1b58 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f1b58 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f1b5c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4f1b5c | 82 |
| expr_165 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | store | 0x4f1b60 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f1b60 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f1b64 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | store | 0x4f1b64 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | — | — |
| stmt_174 | StmtNode | load | 0x4f1b68 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f1b68 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f1b6c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4f1b6c | 90 |
| expr_181 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | store | 0x4f1b70 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f1b70 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f1b74 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | store | 0x4f1b74 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | — | — |
| stmt_190 | StmtNode | load | 0x4f1b78 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f1b78 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f1b7c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4f1b7c | 98 |
| expr_197 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | store | 0x4f1b80 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f1b80 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f1b84 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | store | 0x4f1b84 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | — | — |
| stmt_206 | StmtNode | load | 0x4f1b88 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f1b88 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f1b8c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4f1b8c | 106 |
| expr_213 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | store | 0x4f1b90 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f1b90 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f1b94 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | store | 0x4f1b94 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | — | — |
| stmt_222 | StmtNode | load | 0x4f1b98 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f1b98 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f1b9c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4f1b9c | 114 |
| expr_229 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | store | 0x4f1ba0 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f1ba0 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f1ba4 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | store | 0x4f1ba4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | — | — |
| stmt_238 | StmtNode | load | 0x4f1ba8 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f1ba8 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f1bac | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4f1bac | 122 |
| expr_245 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | store | 0x4f1bb0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f1bb0 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f1bb4 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | store | 0x4f1bb4 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | — | — |
| stmt_254 | StmtNode | return | 0x4f1bb8 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f1bbc | 128 |
| expr_257 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | load | 0x4f1bbc | 129 |
| expr_259 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100005e2, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f1bbc | 130 |
| expr_261 | ExprNode | (register, 0x4048, 8) (unique, 0x4d600, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f1bbc | 131 |
| expr_263 | ExprNode | (unique, 0x100005e2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4f1bc0 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4f1bcc | 133 |
| expr_267 | ExprNode | (register, 0x4010, 8) (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | store | 0x4f1bd0 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f1bd0 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4f1bd4 | 136 |
| expr_273 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000a2, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_274 | StmtNode | assignment | 0x4f1bd4 | 137 |
| expr_275 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x4f1bd8 | 138 |
| expr_277 | ExprNode | None (ram, 0x4f1e4c, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f1bd8 | 139 |
| expr_279 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x100005ea, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f1bd8 | 140 |
| expr_281 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x24100, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f1bdc | 141 |
| expr_283 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | load | 0x4f1bdc | 142 |
| expr_285 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100005da, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4f1bdc | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (unique, 0x4d600, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f1bdc | 144 |
| expr_289 | ExprNode | (unique, 0x100005da, 8) (unique, 0xcb00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4f1be0 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | load | 0x4f1be8 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f1be8 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f1bf4 | 148 |
| expr_297 | ExprNode | (register, 0x4010, 8) (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f1bf8 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f1bfc | 150 |
| expr_301 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4f1c04 | 151 |
| expr_303 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f1c04 | 152 |
| expr_305 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000478, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_306 | StmtNode | branch | 0x4f1c08 | 153 |
| expr_307 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4f1c08 | 154 |
| expr_309 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000536, 8), (unique, 0x1000053e, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4f1c08 | 155 |
| expr_311 | ExprNode | (unique, 0x10000536, 8) (unique, 0x10000212, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4f1c08 | 156 |
| expr_313 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_314 | StmtNode | store | 0x4f1c0c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4f1c0c | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x4f1c10 | 159 |
| expr_319 | ExprNode | None (ram, 0x4f1e4c, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4f1c10 | 160 |
| expr_321 | ExprNode | (unique, 0x100004de, 8) (unique, 0x3b500, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4f1c14 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | load | 0x4f1c14 | 162 |
| expr_325 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4f1c18 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | store | 0x4f1c1c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4f1c1c | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4f1c20 | 166 |
| expr_333 | ExprNode | (unique, 0x24300, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x4f1c20 | 167 |
| expr_335 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4f1c24 | 168 |
| expr_337 | ExprNode | (register, 0x4050, 4) (unique, 0x10000580, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4f1c24 | 169 |
| expr_339 | ExprNode | (unique, 0x10000580, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4f1c28 | 170 |
| expr_341 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x10000581, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x4f1c28 | 171 |
| expr_343 | ExprNode | None (ram, 0x4f1c6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x4f1c28 | 172 |
| expr_345 | ExprNode | (unique, 0x10000581, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4f1c2c | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | load | 0x4f1c2c | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4f1c30 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4f1c34 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | store | 0x4f1c38 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4f1c38 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_358 | StmtNode | store | 0x4f1c3c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a100, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x4f1c40 | 180 |
| expr_361 | ExprNode | None (ram, 0x4f1c6c, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x4f1c44 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | load | 0x4f1c48 | 182 |
| expr_365 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4f1c48 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4f1c48 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4f1c4c | 185 |
| expr_371 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4f1c50 | 186 |
| expr_373 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4f1c54 | 187 |
| expr_375 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4f1c58 | 188 |
| expr_377 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | load | 0x4f1c58 | 189 |
| expr_379 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_380 | StmtNode | store | 0x4f1c60 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4f1c60 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4f1c64 | 192 |
| expr_385 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4f1c64 | 193 |
| expr_387 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | store | 0x4f1c64 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x4f1c68 | 195 |
| expr_391 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000582, 4), (register, 0x4050, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x4f1c68 | 196 |
| expr_393 | ExprNode | None (ram, 0x4f1c48, 1), (unique, 0x2400, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x4f1c68 | 197 |
| expr_395 | ExprNode | (unique, 0x10000582, 4) (unique, 0x24300, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4f1c6c | 198 |
| expr_397 | ExprNode | (register, 0x105, 1) (register, 0x4010, 4), (unique, 0x24300, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x4f1c70 | 199 |
| expr_399 | ExprNode | None (ram, 0x4f1d04, 1), (register, 0x105, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x4f1c7c | 200 |
| expr_401 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4f1c80 | 201 |
| expr_403 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (unique, 0x24300, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4f1c80 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4f1c84 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xff, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4f1c88 | 204 |
| expr_409 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_410 | StmtNode | assignment | 0x4f1c8c | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | call | 0x4f1c94 | 206 |
| expr_413 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0x23... | — | — |
| stmt_414 | StmtNode | return | 0x4f1c9c | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4f1ca4 | 208 |
| expr_417 | ExprNode | (register, 0x105, 1) (const, 0xf, 1), (register, 0x4010, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x4f1ca8 | 209 |
| expr_419 | ExprNode | None (ram, 0x4f1e58, 1), (register, 0x105, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4f1cac | 210 |
| expr_421 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | branch | 0x4f1cac | 211 |
| expr_423 | ExprNode | None (ram, 0x4f1f5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x4f1cb0 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | load | 0x4f1cb0 | 213 |
| expr_427 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4f1cb8 | 214 |
| expr_429 | ExprNode | (register, 0x4050, 8) (register, 0x4010, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4f1cc0 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4f1cc4 | 216 |
| expr_433 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_434 | StmtNode | store | 0x4f1cc8 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4f1cc8 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_438 | StmtNode | store | 0x4f1ccc | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a100, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x4f1cd0 | 220 |
| expr_441 | ExprNode | None (ram, 0x4f1cf4, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x4f1cd4 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4f1cd8 | 222 |
| expr_445 | ExprNode | (register, 0x4050, 8) (unique, 0x10000086, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_446 | StmtNode | load | 0x4f1cdc | 223 |
| expr_447 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4f1cdc | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f1a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4f1a8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x4f1a94 | (register, 0x4058, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 3 | 0x4f1a94 | (unique, 0x4af00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4af00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 4 | 0x4f1a98 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x9, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x9, 4) | exact |
| 5 | 0x4f1a98 | (register, 0x4048, 4) = int_sext((unique, 0x10000566, 1)) | (register, 0x4048, 4) | (unique, 0x10000566, 1) | inferred |
| 6 | 0x4f1a98 | (unique, 0x10000566, 1) = cast((unique, 0x4af00, 1)) | (unique, 0x10000566, 1) | (unique, 0x4af00, 1) | inferred |
| 7 | 0x4f1aa0 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 8 | 0x4f1aa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x4f1aa4 | (unique, 0x1d00, 1) = int_less((const, 0xa, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0xa, 4), (unique, 0x78c00, 4) | inferred |
| 10 | 0x4f1aa4 | if ((unique, 0x1d00, 1)) goto (ram, 0x4f1d04, 1) |  | (ram, 0x4f1d04, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x4f1abc | goto *((register, 0x4048, 4)) |  | (register, 0x4048, 4) | inferred |
| 12 | 0x4f1abc | (register, 0x4010, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4010, 4) | (register, 0x4010, 1) | inferred |
| 13 | 0x4f1ac0 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 14 | 0x4f1ac0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100005a6, 8) | exact |
| 15 | 0x4f1ac0 | (register, 0x4050, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4050, 8) | (unique, 0x4d600, 2) | inferred |
| 16 | 0x4f1ac0 | (unique, 0x100005a6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005a6, 8) | (unique, 0xcb00, 8) | inferred |
| 17 | 0x4f1ac4 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 18 | 0x4f1ac4 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x100005ae, 8) | exact |
| 19 | 0x4f1ac4 | (unique, 0x100005ae, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005ae, 8) | (unique, 0xcb00, 8) | inferred |
| 20 | 0x4f1ac8 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 21 | 0x4f1ac8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100005b6, 8) | exact |
| 22 | 0x4f1ac8 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 23 | 0x4f1ac8 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 24 | 0x4f1ac8 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 25 | 0x4f1ac8 | (unique, 0x100005b6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005b6, 8) | (unique, 0xcb00, 8) | inferred |
| 26 | 0x4f1acc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4f1ad0 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bd00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bd00, 2), (const, 0x0, 2) | inferred |
| 28 | 0x4f1ad0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1d70, 1) |  | (ram, 0x4f1d70, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x4f1ad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x4f1ad8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 31 | 0x4f1ae4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 32 | 0x4f1ae8 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 33 | 0x4f1ae8 | (unique, 0x24100, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d2, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 34 | 0x4f1af0 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 35 | 0x4f1af0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000132, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000132, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4f1af4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x4f1af4 | (unique, 0x10000526, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000526, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x4f1af4 | (unique, 0x1000052e, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000052e, 8) | (unique, 0x24100, 8) | inferred |
| 39 | 0x4f1afc | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 40 | 0x4f1afc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000586, 8) | exact |
| 41 | 0x4f1afc | (register, 0x4050, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4050, 8) | (unique, 0x4d600, 2) | inferred |
| 42 | 0x4f1afc | (unique, 0x10000586, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000586, 8) | (unique, 0xcb00, 8) | inferred |
| 43 | 0x4f1b00 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 44 | 0x4f1b00 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x1000058e, 8) | exact |
| 45 | 0x4f1b00 | (unique, 0x1000058e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000058e, 8) | (unique, 0xcb00, 8) | inferred |
| 46 | 0x4f1b04 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 47 | 0x4f1b04 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000596, 8) | exact |
| 48 | 0x4f1b04 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 49 | 0x4f1b04 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 50 | 0x4f1b04 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 51 | 0x4f1b04 | (unique, 0x10000596, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000596, 8) | (unique, 0xcb00, 8) | inferred |
| 52 | 0x4f1b08 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 53 | 0x4f1b0c | (unique, 0x30c00, 1) = int_sless((unique, 0x4bd00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bd00, 2), (const, 0x0, 2) | inferred |
| 54 | 0x4f1b0c | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1dc8, 1) |  | (ram, 0x4f1dc8, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x4f1b14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x4f1b14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 57 | 0x4f1b20 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 58 | 0x4f1b24 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 59 | 0x4f1b24 | (unique, 0x24100, 8) = ptradd((unique, 0x100000da, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000da, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 60 | 0x4f1b2c | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 61 | 0x4f1b2c | (unique, 0x23700, 8) = ptradd((unique, 0x10000162, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000162, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 62 | 0x4f1b30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x4f1b30 | (unique, 0x1000050e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000050e, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x4f1b30 | (unique, 0x10000516, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000516, 8) | (unique, 0x24100, 8) | inferred |
| 65 | 0x4f1b38 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 66 | 0x4f1b38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x4f1b3c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 68 | 0x4f1b40 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 69 | 0x4f1b40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x4f1b44 | *((register, 0x4008, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a100, 1) | exact |
| 71 | 0x4f1b48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x4f1b48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 73 | 0x4f1b4c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 74 | 0x4f1b4c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 75 | 0x4f1b50 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 76 | 0x4f1b50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x4f1b54 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 78 | 0x4f1b54 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 79 | 0x4f1b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x4f1b58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 81 | 0x4f1b5c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 82 | 0x4f1b5c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 83 | 0x4f1b60 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 84 | 0x4f1b60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 85 | 0x4f1b64 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 86 | 0x4f1b64 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 87 | 0x4f1b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x4f1b68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 89 | 0x4f1b6c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 90 | 0x4f1b6c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 91 | 0x4f1b70 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 92 | 0x4f1b70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 93 | 0x4f1b74 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 94 | 0x4f1b74 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 95 | 0x4f1b78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x4f1b78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 97 | 0x4f1b7c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 98 | 0x4f1b7c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 99 | 0x4f1b80 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 100 | 0x4f1b80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 101 | 0x4f1b84 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 102 | 0x4f1b84 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 103 | 0x4f1b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x4f1b88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 105 | 0x4f1b8c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 106 | 0x4f1b8c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 107 | 0x4f1b90 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 108 | 0x4f1b90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 109 | 0x4f1b94 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 110 | 0x4f1b94 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 111 | 0x4f1b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x4f1b98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 113 | 0x4f1b9c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 114 | 0x4f1b9c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 115 | 0x4f1ba0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 116 | 0x4f1ba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 117 | 0x4f1ba4 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 118 | 0x4f1ba4 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 119 | 0x4f1ba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x4f1ba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 121 | 0x4f1bac | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 122 | 0x4f1bac | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 123 | 0x4f1bb0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 124 | 0x4f1bb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 125 | 0x4f1bb4 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 126 | 0x4f1bb4 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 127 | 0x4f1bb8 | return  |  | (const, 0x0, 8) | inferred |
| 128 | 0x4f1bbc | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 129 | 0x4f1bbc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100005e2, 8) | exact |
| 130 | 0x4f1bbc | (register, 0x4048, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4048, 8) | (unique, 0x4d600, 2) | inferred |
| 131 | 0x4f1bbc | (unique, 0x100005e2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005e2, 8) | (unique, 0xcb00, 8) | inferred |
| 132 | 0x4f1bc0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 133 | 0x4f1bcc | (register, 0x4010, 8) = copy((const, 0x8, 8)) | (register, 0x4010, 8) | (const, 0x8, 8) | inferred |
| 134 | 0x4f1bd0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 135 | 0x4f1bd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 136 | 0x4f1bd4 | (unique, 0x24100, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000a2, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 137 | 0x4f1bd4 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 138 | 0x4f1bd8 | branch((ram, 0x4f1e4c, 1)) |  | (ram, 0x4f1e4c, 1) | inferred |
| 139 | 0x4f1bd8 | (unique, 0x100004e6, 8) = copy((unique, 0x100005ea, 8)) | (unique, 0x100004e6, 8) | (unique, 0x100005ea, 8) | inferred |
| 140 | 0x4f1bd8 | (unique, 0x100005ea, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100005ea, 8) | (unique, 0x24100, 8) | inferred |
| 141 | 0x4f1bdc | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 142 | 0x4f1bdc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100005da, 8) | exact |
| 143 | 0x4f1bdc | (register, 0x4048, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4048, 8) | (unique, 0x4d600, 2) | inferred |
| 144 | 0x4f1bdc | (unique, 0x100005da, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005da, 8) | (unique, 0xcb00, 8) | inferred |
| 145 | 0x4f1be0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 146 | 0x4f1be8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x4f1be8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 148 | 0x4f1bf4 | (register, 0x4010, 8) = copy((const, 0x8, 8)) | (register, 0x4010, 8) | (const, 0x8, 8) | inferred |
| 149 | 0x4f1bf8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 150 | 0x4f1bfc | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 151 | 0x4f1c04 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 152 | 0x4f1c04 | (unique, 0x3b500, 8) = ptradd((unique, 0x10000478, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000478, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 153 | 0x4f1c08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 154 | 0x4f1c08 | (unique, 0x10000478, 8) = phi((unique, 0x10000536, 8), (unique, 0x1000053e, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000536, 8), (unique, 0x1000053e, 8) | inferred |
| 155 | 0x4f1c08 | (unique, 0x10000536, 8) = copy((unique, 0x10000212, 8)) | (unique, 0x10000536, 8) | (unique, 0x10000212, 8) | inferred |
| 156 | 0x4f1c08 | (unique, 0x1000053e, 8) = copy((unique, 0x100000e2, 8)) | (unique, 0x1000053e, 8) | (unique, 0x100000e2, 8) | inferred |
| 157 | 0x4f1c0c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 158 | 0x4f1c0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 159 | 0x4f1c10 | branch((ram, 0x4f1e4c, 1)) |  | (ram, 0x4f1e4c, 1) | inferred |
| 160 | 0x4f1c10 | (unique, 0x100004de, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004de, 8) | (unique, 0x3b500, 8) | inferred |
| 161 | 0x4f1c14 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 162 | 0x4f1c14 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 163 | 0x4f1c18 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 164 | 0x4f1c1c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 165 | 0x4f1c1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 166 | 0x4f1c20 | (unique, 0x24300, 4) = int_zext((unique, 0x4ab00, 1)) | (unique, 0x24300, 4) | (unique, 0x4ab00, 1) | inferred |
| 167 | 0x4f1c20 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 168 | 0x4f1c24 | (register, 0x4050, 4) = int_sext((unique, 0x10000580, 1)) | (register, 0x4050, 4) | (unique, 0x10000580, 1) | inferred |
| 169 | 0x4f1c24 | (unique, 0x10000580, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000580, 1) | (unique, 0x4ab00, 1) | inferred |
| 170 | 0x4f1c28 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x10000581, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x10000581, 1) | inferred |
| 171 | 0x4f1c28 | if ((unique, 0x2400, 1)) goto (ram, 0x4f1c6c, 1) |  | (ram, 0x4f1c6c, 1), (unique, 0x2400, 1) | inferred |
| 172 | 0x4f1c28 | (unique, 0x10000581, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000581, 1) | (unique, 0x4ab00, 1) | inferred |
| 173 | 0x4f1c2c | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 174 | 0x4f1c2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x4f1c30 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 176 | 0x4f1c34 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 177 | 0x4f1c38 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 178 | 0x4f1c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 179 | 0x4f1c3c | *((register, 0x4008, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a100, 1) | exact |
| 180 | 0x4f1c40 | if ((register, 0x108, 1)) goto (ram, 0x4f1c6c, 1) |  | (ram, 0x4f1c6c, 1), (register, 0x108, 1) | inferred |
| 181 | 0x4f1c44 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 182 | 0x4f1c48 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x4f1c48 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 184 | 0x4f1c48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 185 | 0x4f1c4c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 186 | 0x4f1c50 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 187 | 0x4f1c54 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 188 | 0x4f1c58 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 189 | 0x4f1c58 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 190 | 0x4f1c60 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 191 | 0x4f1c60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 192 | 0x4f1c64 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 193 | 0x4f1c64 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 194 | 0x4f1c64 | *((unique, 0xe300, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1) | exact |
| 195 | 0x4f1c68 | (unique, 0x2400, 1) = int_sless((unique, 0x10000582, 4), (register, 0x4050, 4)) | (unique, 0x2400, 1) | (unique, 0x10000582, 4), (register, 0x4050, 4) | inferred |
| 196 | 0x4f1c68 | if ((unique, 0x2400, 1)) goto (ram, 0x4f1c48, 1) |  | (ram, 0x4f1c48, 1), (unique, 0x2400, 1) | inferred |
| 197 | 0x4f1c68 | (unique, 0x10000582, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000582, 4) | (unique, 0x24300, 4) | inferred |
| 198 | 0x4f1c6c | (register, 0x105, 1) = int_lessequal((register, 0x4010, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (unique, 0x24300, 4) | inferred |
| 199 | 0x4f1c70 | if ((register, 0x105, 1)) goto (ram, 0x4f1d04, 1) |  | (ram, 0x4f1d04, 1), (register, 0x105, 1) | inferred |
| 200 | 0x4f1c7c | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 201 | 0x4f1c80 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x24300, 4) | exact |
| 202 | 0x4f1c80 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 203 | 0x4f1c84 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xff, 8) | inferred |
| 204 | 0x4f1c88 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 205 | 0x4f1c8c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 206 | 0x4f1c94 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique,... | inferred |
| 207 | 0x4f1c9c | return  |  | (const, 0x0, 8) | inferred |
| 208 | 0x4f1ca4 | (register, 0x105, 1) = int_less((const, 0xf, 1), (register, 0x4010, 1)) | (register, 0x105, 1) | (const, 0xf, 1), (register, 0x4010, 1) | inferred |
| 209 | 0x4f1ca8 | if ((register, 0x105, 1)) goto (ram, 0x4f1e58, 1) |  | (ram, 0x4f1e58, 1), (register, 0x105, 1) | inferred |
| 210 | 0x4f1cac | (unique, 0x31500, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 211 | 0x4f1cac | if ((unique, 0x31500, 1)) goto (ram, 0x4f1f5c, 1) |  | (ram, 0x4f1f5c, 1), (unique, 0x31500, 1) | inferred |
| 212 | 0x4f1cb0 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 213 | 0x4f1cb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 214 | 0x4f1cb8 | (register, 0x4050, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4050, 8) | (register, 0x4010, 4) | inferred |
| 215 | 0x4f1cc0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 216 | 0x4f1cc4 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 217 | 0x4f1cc8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 218 | 0x4f1cc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 219 | 0x4f1ccc | *((register, 0x4008, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a100, 1) | exact |
| 220 | 0x4f1cd0 | if ((register, 0x108, 1)) goto (ram, 0x4f1cf4, 1) |  | (ram, 0x4f1cf4, 1), (register, 0x108, 1) | inferred |
| 221 | 0x4f1cd4 | (register, 0x4040, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 222 | 0x4f1cd8 | (register, 0x4050, 8) = ptradd((unique, 0x10000086, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000086, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 223 | 0x4f1cdc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x4f1cdc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 225 | 0x4f1cdc | (unique, 0x10000086, 8) = phi((register, 0x4008, 8), (register, 0x4050, 8)) | (unique, 0x10000086, 8) | (register, 0x4008, 8), (register, 0x4050, 8) | inferred |
| 226 | 0x4f1cdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 227 | 0x4f1ce0 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 228 | 0x4f1ce4 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 229 | 0x4f1ce4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 230 | 0x4f1ce8 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 231 | 0x4f1ce8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 232 | 0x4f1cec | *((register, 0x4050, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1) | exact |
| 233 | 0x4f1cf0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 234 | 0x4f1cf0 | if ((unique, 0x31400, 1)) goto (ram, 0x4f1cdc, 1) |  | (ram, 0x4f1cdc, 1), (unique, 0x31400, 1) | inferred |
| 235 | 0x4f1d00 | (unique, 0x2000, 1) = int_less((const, 0xf, 1), (register, 0x4010, 1)) | (unique, 0x2000, 1) | (const, 0xf, 1), (register, 0x4010, 1) | inferred |
| 236 | 0x4f1d00 | if ((unique, 0x2000, 1)) goto (ram, 0x4f1f60, 1) |  | (ram, 0x4f1f60, 1), (unique, 0x2000, 1) | inferred |
| 237 | 0x4f1d04 | return  |  | (const, 0x0, 8) | inferred |
| 238 | 0x4f1d04 | return  |  | (const, 0x0, 8) | inferred |
| 239 | 0x4f1d04 | return  |  | (const, 0x0, 8) | inferred |
| 240 | 0x4f1d08 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 241 | 0x4f1d0c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 242 | 0x4f1d0c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000056f, 8) | exact |
| 243 | 0x4f1d0c | (register, 0x4040, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 8) | (unique, 0x4d600, 2) | inferred |
| 244 | 0x4f1d0c | (unique, 0x1000056f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000056f, 8) | (unique, 0xcb00, 8) | inferred |
| 245 | 0x4f1d10 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 246 | 0x4f1d10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 247 | 0x4f1d1c | (unique, 0x10000433, 8) = int_zext((unique, 0x10000444, 4)) | (unique, 0x10000433, 8) | (unique, 0x10000444, 4) | inferred |
| 248 | 0x4f1d24 | (unique, 0x10000577, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000577, 8) | (unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 249 | 0x4f1d24 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 250 | 0x4f1d24 | (unique, 0x24100, 8) = cast((unique, 0x10000577, 8)) | (unique, 0x24100, 8) | (unique, 0x10000577, 8) | inferred |
| 251 | 0x4f1d28 | (unique, 0x10000443, 1) = int_less((const, 0xf, 4), (unique, 0x10000444, 4)) | (unique, 0x10000443, 1) | (const, 0xf, 4), (unique, 0x10000444, 4) | inferred |
| 252 | 0x4f1d28 | if ((unique, 0x10000443, 1)) goto (ram, 0x4f1e48, 1) |  | (ram, 0x4f1e48, 1), (unique, 0x10000443, 1) | inferred |
| 253 | 0x4f1d28 | (unique, 0x1000043b, 8) = phi((unique, 0x24100, 8), (unique, 0x22800, 8)) | (unique, 0x1000043b, 8) | (unique, 0x24100, 8), (unique, 0x22800, 8) | inferred |
| 254 | 0x4f1d28 | (unique, 0x10000444, 4) = int_zext((register, 0x4010, 1)) | (unique, 0x10000444, 4) | (register, 0x4010, 1) | inferred |
| 255 | 0x4f1d28 | (unique, 0x100004ee, 8) = copy((unique, 0x1000043b, 8)) | (unique, 0x100004ee, 8) | (unique, 0x1000043b, 8) | inferred |
| 256 | 0x4f1d30 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 257 | 0x4f1d34 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 258 | 0x4f1d34 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000567, 8) | exact |
| 259 | 0x4f1d34 | (register, 0x4040, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 8) | (unique, 0x4d600, 2) | inferred |
| 260 | 0x4f1d34 | (unique, 0x10000567, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000567, 8) | (unique, 0xcb00, 8) | inferred |
| 261 | 0x4f1d3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 262 | 0x4f1d3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 263 | 0x4f1d48 | (unique, 0x10000422, 8) = int_zext((register, 0x4010, 4)) | (unique, 0x10000422, 8) | (register, 0x4010, 4) | inferred |
| 264 | 0x4f1d4c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 265 | 0x4f1d50 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 266 | 0x4f1d58 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 267 | 0x4f1d58 | (unique, 0x3b500, 8) = ptradd((unique, 0x10000481, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000481, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 268 | 0x4f1d5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 269 | 0x4f1d5c | (unique, 0x10000481, 8) = phi((unique, 0x10000546, 8), (unique, 0x1000054e, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000546, 8), (unique, 0x1000054e, 8) | inferred |
| 270 | 0x4f1d5c | (unique, 0x10000546, 8) = copy((unique, 0x1000028a, 8)) | (unique, 0x10000546, 8) | (unique, 0x1000028a, 8) | inferred |
| 271 | 0x4f1d5c | (unique, 0x1000054e, 8) = copy((unique, 0x100000ea, 8)) | (unique, 0x1000054e, 8) | (unique, 0x100000ea, 8) | inferred |
| 272 | 0x4f1d64 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 273 | 0x4f1d64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 274 | 0x4f1d68 | (unique, 0x1000042a, 1) = int_less((register, 0x4010, 4), (const, 0x10, 4)) | (unique, 0x1000042a, 1) | (register, 0x4010, 4), (const, 0x10, 4) | inferred |
| 275 | 0x4f1d68 | if ((unique, 0x1000042a, 1)) goto (ram, 0x4f1e48, 1) |  | (ram, 0x4f1e48, 1), (unique, 0x1000042a, 1) | inferred |
| 276 | 0x4f1d68 | (unique, 0x1000042b, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x1000042b, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 277 | 0x4f1d68 | (unique, 0x100004c6, 8) = copy((unique, 0x1000042b, 8)) | (unique, 0x100004c6, 8) | (unique, 0x1000042b, 8) | inferred |
| 278 | 0x4f1d78 | (unique, 0x24100, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b2, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 279 | 0x4f1d78 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 280 | 0x4f1d78 | (unique, 0x1000051e, 8) = copy((unique, 0x100005be, 8)) | (unique, 0x1000051e, 8) | (unique, 0x100005be, 8) | inferred |
| 281 | 0x4f1d78 | (unique, 0x100005be, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100005be, 8) | (unique, 0x24100, 8) | inferred |
| 282 | 0x4f1d7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 283 | 0x4f1d7c | (register, 0x4058, 8) = phi((unique, 0x1000051e, 8), (unique, 0x10000526, 8), (unique, 0x1000052e, 8)) | (register, 0x4058, 8) | (unique, 0x1000051e, 8), (unique, 0x10000526, 8), (unique, 0x100005... | inferred |
| 284 | 0x4f1d80 | (register, 0x108, 1) = int_equal((unique, 0x4af00, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (unique, 0x4af00, 1), (const, 0xc, 1) | inferred |
| 285 | 0x4f1d84 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 286 | 0x4f1d84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 287 | 0x4f1d88 | if ((register, 0x108, 1)) goto (ram, 0x4f1da8, 1) |  | (ram, 0x4f1da8, 1), (register, 0x108, 1) | inferred |
| 288 | 0x4f1d94 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 289 | 0x4f1d98 | (unique, 0xb700, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0xb700, 8) | (unique, 0x4fd00, 4) | inferred |
| 290 | 0x4f1d98 | (unique, 0x22800, 8) = (register, 0x4050, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xb700, 8) | exact |
| 291 | 0x4f1d9c | (register, 0x4010, 8) = copy((const, 0x8, 8)) | (register, 0x4010, 8) | (const, 0x8, 8) | inferred |
| 292 | 0x4f1da0 | (unique, 0x24100, 8) = ptradd((unique, 0x100000ba, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ba, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 293 | 0x4f1da0 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 294 | 0x4f1da4 | branch((ram, 0x4f1e4c, 1)) |  | (ram, 0x4f1e4c, 1) | inferred |
| 295 | 0x4f1da4 | (unique, 0x100004d6, 8) = copy((unique, 0x100005c6, 8)) | (unique, 0x100004d6, 8) | (unique, 0x100005c6, 8) | inferred |
| 296 | 0x4f1da4 | (unique, 0x100005c6, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100005c6, 8) | (unique, 0x24100, 8) | inferred |
| 297 | 0x4f1db4 | (unique, 0x7d00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 298 | 0x4f1db4 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x7d00, 4) | exact |
| 299 | 0x4f1db4 | (register, 0x4050, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4050, 4) | (unique, 0x4d600, 2) | inferred |
| 300 | 0x4f1dbc | (unique, 0xb700, 8) = int_sext((unique, 0x100005ce, 4)) | (unique, 0xb700, 8) | (unique, 0x100005ce, 4) | inferred |
| 301 | 0x4f1dbc | (unique, 0x100005d2, 8) = ptradd((unique, 0x100000c2, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100005d2, 8) | (unique, 0x100000c2, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 302 | 0x4f1dbc | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 303 | 0x4f1dbc | (unique, 0x100005ce, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100005ce, 4) | (unique, 0x23d00, 4) | inferred |
| 304 | 0x4f1dbc | (unique, 0x22800, 8) = cast((unique, 0x100005d2, 8)) | (unique, 0x22800, 8) | (unique, 0x100005d2, 8) | inferred |
| 305 | 0x4f1dd0 | (unique, 0x24100, 8) = ptradd((unique, 0x100000ca, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ca, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 306 | 0x4f1dd0 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 307 | 0x4f1dd0 | (unique, 0x10000506, 8) = copy((unique, 0x1000059e, 8)) | (unique, 0x10000506, 8) | (unique, 0x1000059e, 8) | inferred |
| 308 | 0x4f1dd0 | (unique, 0x1000059e, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000059e, 8) | (unique, 0x24100, 8) | inferred |
| 309 | 0x4f1dd4 | (unique, 0x100004c2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004c2, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 310 | 0x4f1dd4 | (register, 0x4058, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 8) | (unique, 0x4a500, 2) | inferred |
| 311 | 0x4f1dd4 | (register, 0x4058, 8) = phi((unique, 0x10000506, 8), (unique, 0x1000050e, 8), (unique, 0x10000516, 8)) | (register, 0x4058, 8) | (unique, 0x10000506, 8), (unique, 0x1000050e, 8), (unique, 0x100005... | inferred |
| 312 | 0x4f1dd4 | (unique, 0x4a500, 2) = subpiece((unique, 0x100004c2, 4), (const, 0x0, 4)) | (unique, 0x4a500, 2) | (unique, 0x100004c2, 4), (const, 0x0, 4) | inferred |
| 313 | 0x4f1dd8 | (register, 0x108, 1) = int_equal((unique, 0x4af00, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4af00, 1), (const, 0xd, 1) | inferred |
| 314 | 0x4f1ddc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 315 | 0x4f1ddc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 316 | 0x4f1de0 | if ((register, 0x108, 1)) goto (ram, 0x4f1e14, 1) |  | (ram, 0x4f1e14, 1), (register, 0x108, 1) | inferred |
| 317 | 0x4f1de4 | (unique, 0xb900, 8) = int_mult((register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 318 | 0x4f1de4 | (unique, 0x22800, 8) = (register, 0x4050, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xb900, 8) | exact |
| 319 | 0x4f1dec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 320 | 0x4f1dec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 321 | 0x4f1df8 | (register, 0x4010, 8) = copy((const, 0x8, 8)) | (register, 0x4010, 8) | (const, 0x8, 8) | inferred |
| 322 | 0x4f1dfc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 323 | 0x4f1e00 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 324 | 0x4f1e00 | (unique, 0x24100, 8) = ptradd((unique, 0x100000f2, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000f2, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 325 | 0x4f1e08 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 326 | 0x4f1e08 | (unique, 0x23700, 8) = ptradd((unique, 0x100002d2, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d2, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 327 | 0x4f1e0c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 328 | 0x4f1e0c | (unique, 0x100004f6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004f6, 8) | (unique, 0x23700, 8) | inferred |
| 329 | 0x4f1e0c | (unique, 0x100004fe, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100004fe, 8) | (unique, 0x24100, 8) | inferred |
| 330 | 0x4f1e14 | (unique, 0xb900, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 331 | 0x4f1e14 | (unique, 0x22800, 8) = (register, 0x4050, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xb900, 8) | exact |
| 332 | 0x4f1e1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 333 | 0x4f1e1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 334 | 0x4f1e2c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 335 | 0x4f1e30 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 336 | 0x4f1e38 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 337 | 0x4f1e38 | (unique, 0x3b500, 8) = ptradd((unique, 0x10000489, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000489, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 338 | 0x4f1e3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 339 | 0x4f1e3c | (unique, 0x10000489, 8) = phi((unique, 0x10000556, 8), (unique, 0x1000055e, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000556, 8), (unique, 0x1000055e, 8) | inferred |
| 340 | 0x4f1e3c | (unique, 0x10000556, 8) = copy((unique, 0x10000302, 8)) | (unique, 0x10000556, 8) | (unique, 0x10000302, 8) | inferred |
| 341 | 0x4f1e3c | (unique, 0x1000055e, 8) = copy((unique, 0x100000fa, 8)) | (unique, 0x1000055e, 8) | (unique, 0x100000fa, 8) | inferred |
| 342 | 0x4f1e48 | (register, 0x4010, 8) = copy((const, 0x10, 8)) | (register, 0x4010, 8) | (const, 0x10, 8) | inferred |
| 343 | 0x4f1e48 | (register, 0x4040, 8) = phi((unique, 0x1000042b, 8), (unique, 0x1000043b, 8)) | (register, 0x4040, 8) | (unique, 0x1000042b, 8), (unique, 0x1000043b, 8) | inferred |
| 344 | 0x4f1e48 | (unique, 0x100004ce, 8) = copy((register, 0x4040, 8)) | (unique, 0x100004ce, 8) | (register, 0x4040, 8) | inferred |
| 345 | 0x4f1e4c | (register, 0x4010, 8) = phi((unique, 0x10000422, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (unique, 0x10000433, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x10000422, 8), (register, 0x4010, 8), (register, 0x4010, ... | inferred |
| 346 | 0x4f1e4c | (register, 0x4040, 8) = phi((unique, 0x100004c6, 8), (unique, 0x100004ce, 8), (unique, 0x100004d6, 8), (unique, 0x100004de, 8), (unique, 0x100004e6, 8), (unique, 0x100004ee, 8), (unique, 0x100004f6, 8), (unique, 0x100004fe, 8)) | (register, 0x4040, 8) | (unique, 0x100004c6, 8), (unique, 0x100004ce, 8), (unique, 0x100004... | inferred |
| 347 | 0x4f1e54 | (ram, 0x32f890, 8)((unique, 0x100005f2, 8), (unique, 0x100005fa, 8), (register, 0x4010, 8)) |  | (ram, 0x32f890, 8), (unique, 0x100005f2, 8), (unique, 0x100005fa, 8... | inferred |
| 348 | 0x4f1e54 | return  |  | (const, 0x0, 8) | inferred |
| 349 | 0x4f1e54 | (unique, 0x100005f2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005f2, 8) | (register, 0x4008, 8) | inferred |
| 350 | 0x4f1e54 | (unique, 0x100005fa, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005fa, 8) | (register, 0x4040, 8) | inferred |
| 351 | 0x4f1e58 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 352 | 0x4f1e58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 353 | 0x4f1e5c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 354 | 0x4f1e60 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 355 | 0x4f1e60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 356 | 0x4f1e64 | *((register, 0x4008, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a100, 1) | exact |
| 357 | 0x4f1e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x4f1e68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 359 | 0x4f1e6c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 360 | 0x4f1e6c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 361 | 0x4f1e70 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 362 | 0x4f1e70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 363 | 0x4f1e74 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 364 | 0x4f1e74 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 365 | 0x4f1e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x4f1e78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 367 | 0x4f1e7c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 368 | 0x4f1e7c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 369 | 0x4f1e80 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 370 | 0x4f1e80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 371 | 0x4f1e84 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 372 | 0x4f1e84 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 373 | 0x4f1e88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x4f1e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 375 | 0x4f1e8c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 376 | 0x4f1e8c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 377 | 0x4f1e90 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 378 | 0x4f1e90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 379 | 0x4f1e94 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 380 | 0x4f1e94 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 381 | 0x4f1e98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x4f1e98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 383 | 0x4f1e9c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 384 | 0x4f1e9c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 385 | 0x4f1ea0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 386 | 0x4f1ea0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 387 | 0x4f1ea4 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 388 | 0x4f1ea4 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 389 | 0x4f1ea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 390 | 0x4f1ea8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 391 | 0x4f1eac | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 392 | 0x4f1eac | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 393 | 0x4f1eb0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 394 | 0x4f1eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 395 | 0x4f1eb4 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 396 | 0x4f1eb4 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 397 | 0x4f1eb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x4f1eb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 399 | 0x4f1ebc | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 400 | 0x4f1ebc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 401 | 0x4f1ec0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 402 | 0x4f1ec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 403 | 0x4f1ec4 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 404 | 0x4f1ec4 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 405 | 0x4f1ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x4f1ec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 407 | 0x4f1ecc | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 408 | 0x4f1ecc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 409 | 0x4f1ed0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 410 | 0x4f1ed0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 411 | 0x4f1ed4 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 412 | 0x4f1ed4 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 413 | 0x4f1ed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 414 | 0x4f1ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 415 | 0x4f1edc | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 416 | 0x4f1edc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 417 | 0x4f1ee0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 418 | 0x4f1ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 419 | 0x4f1ee4 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 420 | 0x4f1ee4 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 421 | 0x4f1ee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x4f1ee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 423 | 0x4f1eec | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 424 | 0x4f1eec | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 425 | 0x4f1ef0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 426 | 0x4f1ef0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 427 | 0x4f1ef4 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 428 | 0x4f1ef4 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 429 | 0x4f1ef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x4f1ef8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 431 | 0x4f1efc | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 432 | 0x4f1efc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 433 | 0x4f1f00 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 434 | 0x4f1f00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 435 | 0x4f1f04 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 436 | 0x4f1f04 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 437 | 0x4f1f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x4f1f08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 439 | 0x4f1f0c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 440 | 0x4f1f0c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 441 | 0x4f1f10 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 442 | 0x4f1f10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 443 | 0x4f1f14 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 444 | 0x4f1f14 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 445 | 0x4f1f18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 446 | 0x4f1f18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 447 | 0x4f1f1c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 448 | 0x4f1f1c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 449 | 0x4f1f20 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 450 | 0x4f1f20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 451 | 0x4f1f24 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 452 | 0x4f1f24 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 453 | 0x4f1f28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 454 | 0x4f1f28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 455 | 0x4f1f2c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 456 | 0x4f1f2c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 457 | 0x4f1f30 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 458 | 0x4f1f30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 459 | 0x4f1f34 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 460 | 0x4f1f34 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 461 | 0x4f1f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 462 | 0x4f1f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 463 | 0x4f1f3c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 464 | 0x4f1f3c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 465 | 0x4f1f40 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 466 | 0x4f1f40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 467 | 0x4f1f44 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 468 | 0x4f1f44 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 469 | 0x4f1f48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 470 | 0x4f1f48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 471 | 0x4f1f4c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 472 | 0x4f1f4c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 473 | 0x4f1f50 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 474 | 0x4f1f50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 475 | 0x4f1f54 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 476 | 0x4f1f54 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 477 | 0x4f1f58 | return  |  | (const, 0x0, 8) | inferred |
| 478 | 0x4f1f5c | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 479 | 0x4f1f60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x4f1f60 | (register, 0x4040, 1) = phi((register, 0x4010, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4010, 1), (register, 0x4040, 1) | inferred |
| 481 | 0x4f1f60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 482 | 0x4f1f68 | (unique, 0xa400, 1) = (const, 0xf, 1) - (register, 0x4040, 1) | (unique, 0xa400, 1) | (const, 0xf, 1), (register, 0x4040, 1) | exact |
| 483 | 0x4f1f6c | (unique, 0xa600, 8) = int_zext((unique, 0x1000057f, 1)) | (unique, 0xa600, 8) | (unique, 0x1000057f, 1) | inferred |
| 484 | 0x4f1f6c | (unique, 0x1000057f, 1) = cast((unique, 0xa400, 1)) | (unique, 0x1000057f, 1) | (unique, 0xa400, 1) | inferred |
| 485 | 0x4f1f70 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000412, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (unique, 0x10000412, 8), (const, 0x1, 8) | inferred |
| 486 | 0x4f1f70 | (unique, 0x10000412, 8) = (unique, 0xa600, 8) + (const, 0x1, 8) | (unique, 0x10000412, 8) | (unique, 0xa600, 8), (const, 0x1, 8) | exact |
| 487 | 0x4f1f74 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 488 | 0x4f1f74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 489 | 0x4f1f78 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1a8c\n0x4f1aa4"]
    BB1["Block 1\n0x4f1d04\n0x4f1d04"]
    BB2["Block 2\n0x4f1aa8\n0x4f1abc"]
    BB3["Block 3\n0x4f1d30\n0x4f1d5c"]
    BB4["Block 4\n0x4f1d5c\n0x4f1d5c"]
    BB5["Block 5\n0x4f1d5c\n0x4f1d68"]
    BB6["Block 6\n0x4f1d08\n0x4f1d28"]
    BB7["Block 7\n0x4f1ca0\n0x4f1ca8"]
    BB8["Block 8\n0x4f1e58\n0x4f1f58"]
    BB9["Block 9\n0x4f1cac\n0x4f1cac"]
    BB10["Block 10\n0x4f1f5c\n0x4f1f5c"]
    BB11["Block 11\n0x4f1cb0\n0x4f1cd0"]
    BB12["Block 12\n0x4f1cd4\n0x4f1cd8"]
    BB13["Block 13\n0x4f1cdc\n0x4f1cf0"]
    BB14["Block 14\n0x4f1cf4\n0x4f1d00"]
    BB15["Block 15\n0x4f1d04\n0x4f1d04"]
    BB16["Block 16\n0x4f1f60\n0x4f1f78"]
    BB17["Block 17\n0x4f1c14\n0x4f1c28"]
    BB18["Block 18\n0x4f1c2c\n0x4f1c40"]
    BB19["Block 19\n0x4f1c44\n0x4f1c44"]
    BB20["Block 20\n0x4f1c48\n0x4f1c68"]
    BB21["Block 21\n0x4f1c6c\n0x4f1c70"]
    BB22["Block 22\n0x4f1c74\n0x4f1c9c"]
    BB23["Block 23\n0x4f1d04\n0x4f1d04"]
    BB24["Block 24\n0x4f1afc\n0x4f1b0c"]
    BB25["Block 25\n0x4f1dc8\n0x4f1dd0"]
    BB26["Block 26\n0x4f1b10\n0x4f1b30"]
    BB27["Block 27\n0x4f1b30\n0x4f1b30"]
    BB28["Block 28\n0x4f1dd4\n0x4f1de0"]
    BB29["Block 29\n0x4f1de4\n0x4f1e0c"]
    BB30["Block 30\n0x4f1e0c\n0x4f1e0c"]
    BB31["Block 31\n0x4f1e14\n0x4f1e3c"]
    BB32["Block 32\n0x4f1e3c\n0x4f1e3c"]
    BB33["Block 33\n0x4f1e3c\n0x4f1e44"]
    BB34["Block 34\n0x4f1d68\n0x4f1d68"]
    BB35["Block 35\n0x4f1ac0\n0x4f1ad0"]
    BB36["Block 36\n0x4f1d70\n0x4f1d78"]
    BB37["Block 37\n0x4f1ad4\n0x4f1af4"]
    BB38["Block 38\n0x4f1af4\n0x4f1af4"]
    BB39["Block 39\n0x4f1d7c\n0x4f1d88"]
    BB40["Block 40\n0x4f1d8c\n0x4f1da4"]
    BB41["Block 41\n0x4f1da8\n0x4f1dc0"]
    BB42["Block 42\n0x4f1d28\n0x4f1d28"]
    BB43["Block 43\n0x4f1e48\n0x4f1e48"]
    BB44["Block 44\n0x4f1bdc\n0x4f1c08"]
    BB45["Block 45\n0x4f1c08\n0x4f1c08"]
    BB46["Block 46\n0x4f1c08\n0x4f1c10"]
    BB47["Block 47\n0x4f1bbc\n0x4f1bd8"]
    BB48["Block 48\n0x4f1e4c\n0x4f1e54"]
    BB49["Block 49\n0x4f1b38\n0x4f1bb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB23
    BB2 -->|"switch case"| BB49
    BB2 -->|"switch case"| BB47
    BB2 -->|"switch case"| BB44
    BB2 -->|"switch case"| BB35
    BB2 -->|"switch case"| BB24
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB34
    BB6 -->|"fallthrough"| BB42
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB48
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB48
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB48
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB48
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB48
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1a8c | 0x4f1aa4 | 0 | 2 |
| 1 | 0x4f1d04 | 0x4f1d04 | 1 | 0 |
| 2 | 0x4f1aa8 | 0x4f1abc | 1 | 9 |
| 3 | 0x4f1d30 | 0x4f1d5c | 1 | 2 |
| 4 | 0x4f1d5c | 0x4f1d5c | 1 | 1 |
| 5 | 0x4f1d5c | 0x4f1d68 | 2 | 1 |
| 6 | 0x4f1d08 | 0x4f1d28 | 1 | 1 |
| 7 | 0x4f1ca0 | 0x4f1ca8 | 1 | 2 |
| 8 | 0x4f1e58 | 0x4f1f58 | 1 | 0 |
| 9 | 0x4f1cac | 0x4f1cac | 1 | 2 |
| 10 | 0x4f1f5c | 0x4f1f5c | 1 | 1 |
| 11 | 0x4f1cb0 | 0x4f1cd0 | 1 | 2 |
| 12 | 0x4f1cd4 | 0x4f1cd8 | 1 | 1 |
| 13 | 0x4f1cdc | 0x4f1cf0 | 2 | 2 |
| 14 | 0x4f1cf4 | 0x4f1d00 | 2 | 2 |
| 15 | 0x4f1d04 | 0x4f1d04 | 1 | 0 |
| 16 | 0x4f1f60 | 0x4f1f78 | 2 | 0 |
| 17 | 0x4f1c14 | 0x4f1c28 | 1 | 2 |
| 18 | 0x4f1c2c | 0x4f1c40 | 1 | 2 |
| 19 | 0x4f1c44 | 0x4f1c44 | 1 | 1 |
| 20 | 0x4f1c48 | 0x4f1c68 | 2 | 2 |
| 21 | 0x4f1c6c | 0x4f1c70 | 3 | 2 |
| 22 | 0x4f1c74 | 0x4f1c9c | 1 | 0 |
| 23 | 0x4f1d04 | 0x4f1d04 | 1 | 0 |
| 24 | 0x4f1afc | 0x4f1b0c | 1 | 2 |
| 25 | 0x4f1dc8 | 0x4f1dd0 | 1 | 1 |
| 26 | 0x4f1b10 | 0x4f1b30 | 1 | 2 |
| 27 | 0x4f1b30 | 0x4f1b30 | 1 | 1 |
| 28 | 0x4f1dd4 | 0x4f1de0 | 3 | 2 |
| 29 | 0x4f1de4 | 0x4f1e0c | 1 | 2 |
| 30 | 0x4f1e0c | 0x4f1e0c | 1 | 1 |
| 31 | 0x4f1e14 | 0x4f1e3c | 1 | 2 |
| 32 | 0x4f1e3c | 0x4f1e3c | 1 | 1 |
| 33 | 0x4f1e3c | 0x4f1e44 | 2 | 1 |
| 34 | 0x4f1d68 | 0x4f1d68 | 2 | 2 |
| 35 | 0x4f1ac0 | 0x4f1ad0 | 1 | 2 |
| 36 | 0x4f1d70 | 0x4f1d78 | 1 | 1 |
| 37 | 0x4f1ad4 | 0x4f1af4 | 1 | 2 |
| 38 | 0x4f1af4 | 0x4f1af4 | 1 | 1 |
| 39 | 0x4f1d7c | 0x4f1d88 | 3 | 2 |
| 40 | 0x4f1d8c | 0x4f1da4 | 1 | 1 |
| 41 | 0x4f1da8 | 0x4f1dc0 | 1 | 1 |
| 42 | 0x4f1d28 | 0x4f1d28 | 2 | 2 |
| 43 | 0x4f1e48 | 0x4f1e48 | 2 | 1 |
| 44 | 0x4f1bdc | 0x4f1c08 | 1 | 2 |
| 45 | 0x4f1c08 | 0x4f1c08 | 1 | 1 |
| 46 | 0x4f1c08 | 0x4f1c10 | 2 | 1 |
| 47 | 0x4f1bbc | 0x4f1bd8 | 1 | 1 |
| 48 | 0x4f1e4c | 0x4f1e54 | 8 | 0 |
| 49 | 0x4f1b38 | 0x4f1bb8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1a8c\n0x4f1aa7"]
    BB1["Block 1\n0x4f1aa8\n0x4f1abb"]
    BB2["Block 2\n0x4f1abc\n0x4f1abf"]
    BB3["Block 3\n0x4f1ac0\n0x4f1ad3"]
    BB4["Block 4\n0x4f1ad4\n0x4f1afb"]
    BB5["Block 5\n0x4f1afc\n0x4f1b0f"]
    BB6["Block 6\n0x4f1b10\n0x4f1b37"]
    BB7["Block 7\n0x4f1b38\n0x4f1bbb"]
    BB8["Block 8\n0x4f1bbc\n0x4f1bdb"]
    BB9["Block 9\n0x4f1bdc\n0x4f1c13"]
    BB10["Block 10\n0x4f1c14\n0x4f1c2b"]
    BB11["Block 11\n0x4f1c2c\n0x4f1c43"]
    BB12["Block 12\n0x4f1c44\n0x4f1c47"]
    BB13["Block 13\n0x4f1c48\n0x4f1c6b"]
    BB14["Block 14\n0x4f1c6c\n0x4f1c73"]
    BB15["Block 15\n0x4f1c74\n0x4f1c9f"]
    BB16["Block 16\n0x4f1ca0\n0x4f1cab"]
    BB17["Block 17\n0x4f1cac\n0x4f1caf"]
    BB18["Block 18\n0x4f1cb0\n0x4f1cd3"]
    BB19["Block 19\n0x4f1cd4\n0x4f1cdb"]
    BB20["Block 20\n0x4f1cdc\n0x4f1cf3"]
    BB21["Block 21\n0x4f1cf4\n0x4f1d03"]
    BB22["Block 22\n0x4f1d04\n0x4f1d07"]
    BB23["Block 23\n0x4f1d08\n0x4f1d2b"]
    BB24["Block 24\n0x4f1d2c\n0x4f1d2f"]
    BB25["Block 25\n0x4f1d30\n0x4f1d6b"]
    BB26["Block 26\n0x4f1d6c\n0x4f1d6f"]
    BB27["Block 27\n0x4f1d70\n0x4f1d7b"]
    BB28["Block 28\n0x4f1d7c\n0x4f1d8b"]
    BB29["Block 29\n0x4f1d8c\n0x4f1da7"]
    BB30["Block 30\n0x4f1da8\n0x4f1dc3"]
    BB31["Block 31\n0x4f1dc4\n0x4f1dc7"]
    BB32["Block 32\n0x4f1dc8\n0x4f1dd3"]
    BB33["Block 33\n0x4f1dd4\n0x4f1de3"]
    BB34["Block 34\n0x4f1de4\n0x4f1e13"]
    BB35["Block 35\n0x4f1e14\n0x4f1e47"]
    BB36["Block 36\n0x4f1e48\n0x4f1e4b"]
    BB37["Block 37\n0x4f1e4c\n0x4f1e57"]
    BB38["Block 38\n0x4f1e58\n0x4f1f5b"]
    BB39["Block 39\n0x4f1f5c\n0x4f1f5f"]
    BB40["Block 40\n0x4f1f60\n0x4f1f7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB25
    BB3 -->|"CONDITIONAL JUMP"| BB27
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB28
    BB5 -->|"CONDITIONAL JUMP"| BB32
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB33
    BB8 -->|"UNCONDITIONAL JUMP"| BB37
    BB9 -->|"UNCONDITIONAL JUMP"| BB37
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB38
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB39
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB40
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB36
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB37
    BB25 -->|"CONDITIONAL JUMP"| BB36
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB37
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB37
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f1a8c | 0x4f1aa7 | 7 |
| 1 | 0x4f1aa8 | 0x4f1abb | 5 |
| 2 | 0x4f1abc | 0x4f1abf | 1 |
| 3 | 0x4f1ac0 | 0x4f1ad3 | 5 |
| 4 | 0x4f1ad4 | 0x4f1afb | 10 |
| 5 | 0x4f1afc | 0x4f1b0f | 5 |
| 6 | 0x4f1b10 | 0x4f1b37 | 10 |
| 7 | 0x4f1b38 | 0x4f1bbb | 33 |
| 8 | 0x4f1bbc | 0x4f1bdb | 8 |
| 9 | 0x4f1bdc | 0x4f1c13 | 14 |
| 10 | 0x4f1c14 | 0x4f1c2b | 6 |
| 11 | 0x4f1c2c | 0x4f1c43 | 6 |
| 12 | 0x4f1c44 | 0x4f1c47 | 1 |
| 13 | 0x4f1c48 | 0x4f1c6b | 9 |
| 14 | 0x4f1c6c | 0x4f1c73 | 2 |
| 15 | 0x4f1c74 | 0x4f1c9f | 11 |
| 16 | 0x4f1ca0 | 0x4f1cab | 3 |
| 17 | 0x4f1cac | 0x4f1caf | 1 |
| 18 | 0x4f1cb0 | 0x4f1cd3 | 9 |
| 19 | 0x4f1cd4 | 0x4f1cdb | 2 |
| 20 | 0x4f1cdc | 0x4f1cf3 | 6 |
| 21 | 0x4f1cf4 | 0x4f1d03 | 4 |
| 22 | 0x4f1d04 | 0x4f1d07 | 1 |
| 23 | 0x4f1d08 | 0x4f1d2b | 9 |
| 24 | 0x4f1d2c | 0x4f1d2f | 1 |
| 25 | 0x4f1d30 | 0x4f1d6b | 15 |
| 26 | 0x4f1d6c | 0x4f1d6f | 1 |
| 27 | 0x4f1d70 | 0x4f1d7b | 3 |
| 28 | 0x4f1d7c | 0x4f1d8b | 4 |
| 29 | 0x4f1d8c | 0x4f1da7 | 7 |
| 30 | 0x4f1da8 | 0x4f1dc3 | 7 |
| 31 | 0x4f1dc4 | 0x4f1dc7 | 1 |
| 32 | 0x4f1dc8 | 0x4f1dd3 | 3 |
| 33 | 0x4f1dd4 | 0x4f1de3 | 4 |
| 34 | 0x4f1de4 | 0x4f1e13 | 12 |
| 35 | 0x4f1e14 | 0x4f1e47 | 13 |
| 36 | 0x4f1e48 | 0x4f1e4b | 1 |
| 37 | 0x4f1e4c | 0x4f1e57 | 3 |
| 38 | 0x4f1e58 | 0x4f1f5b | 65 |
| 39 | 0x4f1f5c | 0x4f1f5f | 1 |
| 40 | 0x4f1f60 | 0x4f1f7b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 9 | 16 |
| 2 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 21 | 22 |
| 0 | 23 |
| 2 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 24 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 2 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 35 | 39 |
| 39 | 40 |
| 39 | 41 |
| 2 | 42 |
| 2 | 44 |
| 2 | 47 |
| 2 | 49 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 9 | 0..8 | 49, 47, 44, 35, 24, 17, 7, 6, 3 | out_edges=9 |
| jump_table_candidate | 2 | 0x4f1abc | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |
| parameter | pStringToFill | Char * |
| parameter | MaxStringLength | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    ReadTextLabelFromScript["ReadTextLabelFromScript"]
    ReadTextLabelFromScript_caller["ReadTextLabelFromScript"]
    ReadTextLabelFromScript_caller --> ReadTextLabelFromScript
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> ReadTextLabelFromScript
    memset_callee["memset"]
    ReadTextLabelFromScript -->|"call"| memset_callee
    strncpy_callee["strncpy"]
    ReadTextLabelFromScript -->|"call"| strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4f1c94` | No | Yes | memset |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x4f1e54` | No | Yes | strncpy |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948698` | — | — | DATA | No | Yes |
| `0x32ebdc` | CRunningScript::ReadTextLabelFromScript | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872950` | — | — | INDIRECTION | No | Yes |
| `0x8b8760` | — | — | DATA | No | Yes |
| `0x4f590c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f59ac` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5a90` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

