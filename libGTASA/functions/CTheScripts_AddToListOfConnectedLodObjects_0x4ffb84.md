# Function: `AddToListOfConnectedLodObjects`

> **Qualified Name:** `CTheScripts::AddToListOfConnectedLodObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ffb84` |
| **Signature** | `void AddToListOfConnectedLodObjects(CObject * pObject1, CObject * pObject2)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x4ffb84` .. `0x4ffd3f` |

## Function Metadata

**Comment:**

script11.cpp:780
DWARF DIE: 63dc16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ffb84
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void AddToListOfConnectedLodObjects(CObject * pObject1, CObject * pObject2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script11.cpp:780
   DWARF DIE: 63dc16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::AddToListOfConnectedLodObjects(CObject *pObject1,CObject *pObject2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
                    /* Unresolved local var: int32 loop@[???]
                       Unresolved local var: int32 free_index@[DW_OP_constu: 18446744073709551615;
                       DW_OP_stack_value]
                       Unresolved local var: Int32 Obj1Id@[???]
                       Unresolved local var: Int32 Obj2Id@[???]
                       Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pT)
                       Unresolved local var: int32 index@[???] */
                    /* Begin: inline int32 GetIndex(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pT)
                       Unresolved local var: int32 index@[???] */
  iVar4 = (int)((long)pObject1 - (long)CPools::ms_pObjectPool->m_aStorage >> 5);
  iVar3 = (int)((long)pObject2 - (long)CPools::ms_pObjectPool->m_aStorage >> 5);
  uVar1 = (uint)CPools::ms_pObjectPool->m_aFlags[iVar4 * -0xf0f0f0f] | iVar4 * -0xf0f0f00;
  uVar2 = (uint)CPools::ms_pObjectPool->m_aFlags[iVar3 * -0xf0f0f0f] | iVar3 * -0xf0f0f00;
  if (((((ScriptConnectLodsObjects[0].Object1ID != uVar1) ||
        (ScriptConnectLodsObjects[0].Object2ID != uVar2)) &&
       ((ScriptConnectLodsObjects[1].Object1ID != uVar1 ||
        (ScriptConnectLodsObjects[1].Object2ID != uVar2)))) &&
      ((((ScriptConnectLodsObjects[2].Object1ID != uVar1 ||
         (ScriptConnectLodsObjects[2].Object2ID != uVar2)) &&
        ((ScriptConnectLodsObjects[3].Object1ID != uVar1 ||
         (ScriptConnectLodsObjects[3].Object2ID != uVar2)))) &&
       ((((ScriptConnectLodsObjects[4].Object1ID != uVar1 ||
          (ScriptConnectLodsObjects[4].Object2ID != uVar2)) &&
         ((ScriptConnectLodsObjects[5].Object1ID != uVar1 ||
          (ScriptConnectLodsObjects[5].Object2ID != uVar2)))) &&
        ((ScriptConnectLodsObjects[6].Object1ID != uVar1 ||
         (ScriptConnectLodsObjects[6].Object2ID != uVar2)))))))) &&
     (((ScriptConnectLodsObjects[7].Object1ID != uVar1 ||
       (ScriptConnectLodsObjects[7].Object2ID != uVar2)) &&
      (((ScriptConnectLodsObjects[8].Object1ID != uVar1 ||
        (ScriptConnectLodsObjects[8].Object2ID != uVar2)) &&
       ((ScriptConnectLodsObjects[9].Object1ID != uVar1 ||
        (ScriptConnectLodsObjects[9].Object2ID != uVar2)))))))) {
    iVar4 = -(uint)(ScriptConnectLodsObjects[0].Object1ID != -1);
    if (ScriptConnectLodsObjects[1].Object1ID == -1) {
      iVar4 = 1;
    }
    iVar3 = 2;
    if (ScriptConnectLodsObjects[2].Object1ID != -1) {
      iVar3 = iVar4;
    }
    iVar4 = 3;
    if (ScriptConnectLodsObjects[3].Object1ID != -1) {
      iVar4 = iVar3;
    }
    iVar3 = 4;
    if (ScriptConnectLodsObjects[4].Object1ID != -1) {
      iVar3 = iVar4;
    }
    iVar4 = 5;
    if (ScriptConnectLodsObjects[5].Object1ID != -1) {
      iVar4 = iVar3;
    }
    iVar3 = 6;
    if (ScriptConnectLodsObjects[6].Object1ID != -1) {
      iVar3 = iVar4;
    }
    iVar4 = 7;
    if (ScriptConnectLodsObjects[7].Object1ID != -1) {
      iVar4 = iVar3;
    }
    iVar3 = 8;
    if (ScriptConnectLodsObjects[8].Object1ID != -1) {
      iVar3 = iVar4;
    }
    iVar4 = 9;
    if (ScriptConnectLodsObjects[9].Object1ID != -1) {
      iVar4 = iVar3;
    }
    if (iVar4 != -1) {
      ScriptConnectLodsObjects[iVar4].Object1ID = uVar1;
      ScriptConnectLodsObjects[iVar4].Object2ID = uVar2;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ffb98` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 1 | `0x4ffb98` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x4ffb98` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ffb98` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ffb9c` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x1000014c, 8), (unique, 0x10000154, 8)` | Integer subtraction |
| 5 | `0x4ffb9c` | **CAST** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x4ffb9c` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 7 | `0x4ffba0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000015c, 8), (unique, 0x10000164, 8)` | Integer subtraction |
| 8 | `0x4ffba0` | **CAST** | `(unique, 0x1000015c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x4ffba0` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 10 | `0x4ffba4` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 11 | `0x4ffba8` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 12 | `0x4ffbac` | **INT_MULT** | `(register, 0x4068, 4)` | `(unique, 0x10000010, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 13 | `0x4ffbb0` | **INT_MULT** | `(register, 0x4070, 4)` | `(unique, 0x10000018, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 14 | `0x4ffbb8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4068, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x4ffbb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4ffbb8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x4ffbb8` | **SUBPIECE** | `(unique, 0x10000010, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x4ffbc0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4ffbc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4ffbc0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x4ffbc0` | **SUBPIECE** | `(unique, 0x10000018, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x4ffbc4` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4040, 4), (unique, 0x10000028, 4)` | Bitwise OR |
| 23 | `0x4ffbc4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4ffbc4` | **INT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000010, 4), (const, 0xf0f0f100, 4)` | Integer multiplication |
| 25 | `0x4ffbcc` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4048, 4), (unique, 0x10000034, 4)` | Bitwise OR |
| 26 | `0x4ffbcc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4ffbcc` | **INT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000018, 4), (const, 0xf0f0f100, 4)` | Integer multiplication |
| 28 | `0x4ffbd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff008, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 29 | `0x4ffbd4` | **CBRANCH** | `` | `(ram, 0x4ffbe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4ffbdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff00c, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 31 | `0x4ffbe0` | **CBRANCH** | `` | `(ram, 0x4ffd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4ffbe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff010, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 33 | `0x4ffbec` | **CBRANCH** | `` | `(ram, 0x4ffbfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4ffbf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff014, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 35 | `0x4ffbf8` | **CBRANCH** | `` | `(ram, 0x4ffd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4ffc00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff018, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 37 | `0x4ffc04` | **CBRANCH** | `` | `(ram, 0x4ffc14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4ffc0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff01c, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 39 | `0x4ffc10` | **CBRANCH** | `` | `(ram, 0x4ffd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4ffc18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff020, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 41 | `0x4ffc1c` | **CBRANCH** | `` | `(ram, 0x4ffc2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4ffc24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff024, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 43 | `0x4ffc28` | **CBRANCH** | `` | `(ram, 0x4ffd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4ffc30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff028, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 45 | `0x4ffc34` | **CBRANCH** | `` | `(ram, 0x4ffc44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4ffc3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff02c, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 47 | `0x4ffc40` | **CBRANCH** | `` | `(ram, 0x4ffd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4ffc48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff030, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 49 | `0x4ffc4c` | **CBRANCH** | `` | `(ram, 0x4ffc5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4ffc54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff034, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 51 | `0x4ffc58` | **CBRANCH** | `` | `(ram, 0x4ffd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4ffc60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff038, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 53 | `0x4ffc64` | **CBRANCH** | `` | `(ram, 0x4ffc74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4ffc6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff03c, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 55 | `0x4ffc70` | **CBRANCH** | `` | `(ram, 0x4ffd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4ffc78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff040, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 57 | `0x4ffc7c` | **CBRANCH** | `` | `(ram, 0x4ffc8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4ffc84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff044, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 59 | `0x4ffc88` | **CBRANCH** | `` | `(ram, 0x4ffd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4ffc90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff048, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 61 | `0x4ffc94` | **CBRANCH** | `` | `(ram, 0x4ffca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4ffc9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff04c, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 63 | `0x4ffca0` | **CBRANCH** | `` | `(ram, 0x4ffd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4ffca8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff050, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 65 | `0x4ffcac` | **CBRANCH** | `` | `(ram, 0x4ffcbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4ffcb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff054, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 67 | `0x4ffcb8` | **CBRANCH** | `` | `(ram, 0x4ffd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4ffcbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 69 | `0x4ffcc0` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x4ffcc0` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 71 | `0x4ffcc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff010, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 72 | `0x4ffccc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4ffccc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 74 | `0x4ffccc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3be00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4ffcd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff018, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 76 | `0x4ffcd4` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 77 | `0x4ffcd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4ffcd8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4ffcd8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 80 | `0x4ffcd8` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 81 | `0x4ffcd8` | **COPY** | `(unique, 0x10000148, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 82 | `0x4ffcdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff020, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 83 | `0x4ffce4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4ffce4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000013c, 4), (unique, 0x10000140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4ffce4` | **COPY** | `(unique, 0x1000013c, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 86 | `0x4ffce4` | **COPY** | `(unique, 0x10000140, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 87 | `0x4ffce8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff028, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 88 | `0x4ffcf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4ffcf0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000134, 4), (unique, 0x10000138, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4ffcf0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 91 | `0x4ffcf0` | **COPY** | `(unique, 0x10000134, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 92 | `0x4ffcf0` | **COPY** | `(unique, 0x10000138, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 93 | `0x4ffcf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff030, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 94 | `0x4ffcf8` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 95 | `0x4ffcfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4ffcfc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4ffcfc` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 98 | `0x4ffcfc` | **COPY** | `(unique, 0x1000012c, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 99 | `0x4ffcfc` | **COPY** | `(unique, 0x10000130, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 100 | `0x4ffd00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff038, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 101 | `0x4ffd04` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 102 | `0x4ffd08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4ffd08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4ffd08` | **COPY** | `(unique, 0x10000124, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 105 | `0x4ffd08` | **COPY** | `(unique, 0x10000128, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 106 | `0x4ffd0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 107 | `0x4ffd14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4ffd14` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4ffd14` | **COPY** | `(unique, 0x1000011c, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 110 | `0x4ffd14` | **COPY** | `(unique, 0x10000120, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 111 | `0x4ffd18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff048, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 112 | `0x4ffd1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4ffd1c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4ffd1c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 115 | `0x4ffd1c` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 116 | `0x4ffd1c` | **COPY** | `(unique, 0x10000118, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 117 | `0x4ffd20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff050, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 118 | `0x4ffd28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4ffd28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4ffd28` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 121 | `0x4ffd28` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 122 | `0x4ffd28` | **COPY** | `(unique, 0x10000110, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 123 | `0x4ffd2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 124 | `0x4ffd30` | **CBRANCH** | `` | `(ram, 0x4ffd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4ffd34` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4ffd34` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000ac, 8), (unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4ffd34` | **INT_SEXT** | `(unique, 0x100000fc, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 128 | `0x4ffd34` | **INT_SEXT** | `(unique, 0x10000104, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 129 | `0x4ffd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 130 | `0x4ffd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 131 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff008, 4)` | `(ram, 0xaff008, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff008, 4)` | `(ram, 0xaff008, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff00c, 4)` | `(ram, 0xaff00c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff00c, 4)` | `(ram, 0xaff00c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff010, 4)` | `(ram, 0xaff010, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff010, 4)` | `(ram, 0xaff010, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff014, 4)` | `(ram, 0xaff014, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff014, 4)` | `(ram, 0xaff014, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff018, 4)` | `(ram, 0xaff018, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff018, 4)` | `(ram, 0xaff018, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff01c, 4)` | `(ram, 0xaff01c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff01c, 4)` | `(ram, 0xaff01c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff020, 4)` | `(ram, 0xaff020, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff020, 4)` | `(ram, 0xaff020, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff024, 4)` | `(ram, 0xaff024, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff024, 4)` | `(ram, 0xaff024, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff028, 4)` | `(ram, 0xaff028, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff028, 4)` | `(ram, 0xaff028, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff02c, 4)` | `(ram, 0xaff02c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff02c, 4)` | `(ram, 0xaff02c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff030, 4)` | `(ram, 0xaff030, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff030, 4)` | `(ram, 0xaff030, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff034, 4)` | `(ram, 0xaff034, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff034, 4)` | `(ram, 0xaff034, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff038, 4)` | `(ram, 0xaff038, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff038, 4)` | `(ram, 0xaff038, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff03c, 4)` | `(ram, 0xaff03c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff03c, 4)` | `(ram, 0xaff03c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff040, 4)` | `(ram, 0xaff040, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff040, 4)` | `(ram, 0xaff040, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff044, 4)` | `(ram, 0xaff044, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff044, 4)` | `(ram, 0xaff044, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff048, 4)` | `(ram, 0xaff048, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff048, 4)` | `(ram, 0xaff048, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff04c, 4)` | `(ram, 0xaff04c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff04c, 4)` | `(ram, 0xaff04c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff050, 4)` | `(ram, 0xaff050, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff050, 4)` | `(ram, 0xaff050, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff054, 4)` | `(ram, 0xaff054, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4ffd38` | **INDIRECT** | `(ram, 0xaff054, 4)` | `(ram, 0xaff054, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4ffd38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4ffd38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4ffd38` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4ffd38` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000b4, 8), (unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x4ffd38` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4ffd38` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4ffd3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 178 | `0x4ffd3c` | **COPY** | `(ram, 0xaff008, 4)` | `(ram, 0xaff008, 4)` | Direct copy/assignment of a value |
| 179 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff008, 4)` | `(ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4ffd3c` | **COPY** | `(ram, 0xaff00c, 4)` | `(ram, 0xaff00c, 4)` | Direct copy/assignment of a value |
| 181 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff00c, 4)` | `(ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4ffd3c` | **COPY** | `(ram, 0xaff010, 4)` | `(ram, 0xaff010, 4)` | Direct copy/assignment of a value |
| 183 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff010, 4)` | `(ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4ffd3c` | **COPY** | `(ram, 0xaff014, 4)` | `(ram, 0xaff014, 4)` | Direct copy/assignment of a value |
| 185 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff014, 4)` | `(ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x4ffd3c` | **COPY** | `(ram, 0xaff018, 4)` | `(ram, 0xaff018, 4)` | Direct copy/assignment of a value |
| 187 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff018, 4)` | `(ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4ffd3c` | **COPY** | `(ram, 0xaff01c, 4)` | `(ram, 0xaff01c, 4)` | Direct copy/assignment of a value |
| 189 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff01c, 4)` | `(ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4ffd3c` | **COPY** | `(ram, 0xaff020, 4)` | `(ram, 0xaff020, 4)` | Direct copy/assignment of a value |
| 191 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff020, 4)` | `(ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4ffd3c` | **COPY** | `(ram, 0xaff024, 4)` | `(ram, 0xaff024, 4)` | Direct copy/assignment of a value |
| 193 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff024, 4)` | `(ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4ffd3c` | **COPY** | `(ram, 0xaff028, 4)` | `(ram, 0xaff028, 4)` | Direct copy/assignment of a value |
| 195 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff028, 4)` | `(ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4ffd3c` | **COPY** | `(ram, 0xaff02c, 4)` | `(ram, 0xaff02c, 4)` | Direct copy/assignment of a value |
| 197 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff02c, 4)` | `(ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4ffd3c` | **COPY** | `(ram, 0xaff030, 4)` | `(ram, 0xaff030, 4)` | Direct copy/assignment of a value |
| 199 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff030, 4)` | `(ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4ffd3c` | **COPY** | `(ram, 0xaff034, 4)` | `(ram, 0xaff034, 4)` | Direct copy/assignment of a value |
| 201 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff034, 4)` | `(ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4ffd3c` | **COPY** | `(ram, 0xaff038, 4)` | `(ram, 0xaff038, 4)` | Direct copy/assignment of a value |
| 203 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff038, 4)` | `(ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4ffd3c` | **COPY** | `(ram, 0xaff03c, 4)` | `(ram, 0xaff03c, 4)` | Direct copy/assignment of a value |
| 205 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff03c, 4)` | `(ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4ffd3c` | **COPY** | `(ram, 0xaff040, 4)` | `(ram, 0xaff040, 4)` | Direct copy/assignment of a value |
| 207 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff040, 4)` | `(ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4ffd3c` | **COPY** | `(ram, 0xaff044, 4)` | `(ram, 0xaff044, 4)` | Direct copy/assignment of a value |
| 209 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff044, 4)` | `(ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4ffd3c` | **COPY** | `(ram, 0xaff048, 4)` | `(ram, 0xaff048, 4)` | Direct copy/assignment of a value |
| 211 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff048, 4)` | `(ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4ffd3c` | **COPY** | `(ram, 0xaff04c, 4)` | `(ram, 0xaff04c, 4)` | Direct copy/assignment of a value |
| 213 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff04c, 4)` | `(ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4ffd3c` | **COPY** | `(ram, 0xaff050, 4)` | `(ram, 0xaff050, 4)` | Direct copy/assignment of a value |
| 215 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff050, 4)` | `(ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4ffd3c` | **COPY** | `(ram, 0xaff054, 4)` | `(ram, 0xaff054, 4)` | Direct copy/assignment of a value |
| 217 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xaff054, 4)` | `(ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4ffd3c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 219 | `0x4ffd3c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 570 | 1082 | 512 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 568 | 1078 | 510 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 566 | 1074 | 508 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 564 | 1070 | 506 |
| iVar3 | (unique, 0x10000018, 4) | ? | — | 20 | 895 | 875 |
| iVar3 | (unique, 0x10000114, 4) | ? | — | 564 | 1071 | 507 |
| iVar3 | (unique, 0x10000118, 4) | ? | — | 564 | 1072 | 508 |
| iVar3 | (unique, 0x10000124, 4) | ? | — | 566 | 1075 | 509 |
| iVar3 | (unique, 0x10000128, 4) | ? | — | 566 | 1076 | 510 |
| iVar3 | (unique, 0x10000134, 4) | ? | — | 568 | 1079 | 511 |
| iVar3 | (unique, 0x10000138, 4) | ? | — | 568 | 1080 | 512 |
| iVar3 | (unique, 0x10000144, 4) | ? | — | 570 | 1083 | 513 |
| iVar3 | (unique, 0x10000148, 4) | ? | — | 570 | 1084 | 514 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 569 | 1080 | 511 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 567 | 1076 | 509 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 565 | 1072 | 507 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 504 | 1068 | 564 |
| iVar4 | (unique, 0x3be00, 4) | ? | — | 355 | 574 | 219 |
| iVar4 | (unique, 0x3c500, 4) | ? | — | 574 | 1084 | 510 |
| iVar4 | (unique, 0x3c500, 4) | ? | — | 372 | 574 | 202 |
| iVar4 | (unique, 0x10000010, 4) | ? | — | 19 | 890 | 871 |
| iVar4 | (unique, 0x1000010c, 4) | ? | — | 562 | 1069 | 507 |
| iVar4 | (unique, 0x10000110, 4) | ? | — | 562 | 1070 | 508 |
| iVar4 | (unique, 0x1000011c, 4) | ? | — | 565 | 1073 | 508 |
| iVar4 | (unique, 0x10000120, 4) | ? | — | 565 | 1074 | 509 |
| iVar4 | (unique, 0x1000012c, 4) | ? | — | 567 | 1077 | 510 |
| iVar4 | (unique, 0x10000130, 4) | ? | — | 567 | 1078 | 511 |
| iVar4 | (unique, 0x1000013c, 4) | ? | — | 569 | 1081 | 512 |
| iVar4 | (unique, 0x10000140, 4) | ? | — | 569 | 1082 | 513 |
| uVar1 | (unique, 0x28400, 4) | ? | — | 47 | 523 | 476 |
| uVar2 | (unique, 0x28400, 4) | ? | — | 67 | 525 | 458 |
| pObject2 | (register, 0x4008, 8) | ? | — | 1087 | 1087 | 0 |
| pObject1 | (register, 0x4000, 8) | ? | — | 1085 | 1085 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject2 | CObject * | 1 |
| pObject1 | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | 0x4ffcd8 | COPY@0x4ffce4 |
| iVar3 | (unique, 0x3b200, 4) | 0x4ffcf0 | COPY@0x4ffcfc |
| iVar3 | (unique, 0x3b200, 4) | 0x4ffd08 | COPY@0x4ffd14 |
| iVar3 | (unique, 0x3b200, 4) | 0x4ffd1c | COPY@0x4ffd28 |
| iVar4 | (unique, 0x3b200, 4) | 0x4ffce4 | COPY@0x4ffcf0 |
| iVar4 | (unique, 0x3b200, 4) | 0x4ffcfc | COPY@0x4ffd08 |
| iVar4 | (unique, 0x3b200, 4) | 0x4ffd14 | COPY@0x4ffd1c |
| iVar4 | (unique, 0x3b200, 4) | 0x4ffd28 | INT_NOTEQUAL@0x4ffd2c, INT_SEXT@0x4ffd34, INT_SEXT@0x4ffd34 |
| iVar4 | (unique, 0x3c500, 4) | 0x4ffccc | COPY@0x4ffcd8 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 88

## Decompiler AST

Nodes: 482 | Edges: 481

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ffb84 | — |
| block_1 | BlockNode | B1 | 0x4ffbd8 | — |
| block_2 | BlockNode | B2 | 0x4ffbe4 | — |
| block_3 | BlockNode | B3 | 0x4ffbf0 | — |
| block_4 | BlockNode | B4 | 0x4ffbfc | — |
| block_5 | BlockNode | B5 | 0x4ffc08 | — |
| block_6 | BlockNode | B6 | 0x4ffc14 | — |
| block_7 | BlockNode | B7 | 0x4ffc20 | — |
| block_8 | BlockNode | B8 | 0x4ffc2c | — |
| block_9 | BlockNode | B9 | 0x4ffc38 | — |
| block_10 | BlockNode | B10 | 0x4ffc44 | — |
| block_11 | BlockNode | B11 | 0x4ffc50 | — |
| block_12 | BlockNode | B12 | 0x4ffc5c | — |
| block_13 | BlockNode | B13 | 0x4ffc68 | — |
| block_14 | BlockNode | B14 | 0x4ffc74 | — |
| block_15 | BlockNode | B15 | 0x4ffc80 | — |
| block_16 | BlockNode | B16 | 0x4ffc8c | — |
| block_17 | BlockNode | B17 | 0x4ffc98 | — |
| block_18 | BlockNode | B18 | 0x4ffca4 | — |
| block_19 | BlockNode | B19 | 0x4ffcb0 | — |
| block_20 | BlockNode | B20 | 0x4ffcbc | — |
| block_21 | BlockNode | B21 | 0x4ffccc | — |
| block_22 | BlockNode | B22 | 0x4ffccc | — |
| block_23 | BlockNode | B23 | 0x4ffcd8 | — |
| block_24 | BlockNode | B24 | 0x4ffcd8 | — |
| block_25 | BlockNode | B25 | 0x4ffce4 | — |
| block_26 | BlockNode | B26 | 0x4ffce4 | — |
| block_27 | BlockNode | B27 | 0x4ffcf0 | — |
| block_28 | BlockNode | B28 | 0x4ffcf0 | — |
| block_29 | BlockNode | B29 | 0x4ffcfc | — |
| block_30 | BlockNode | B30 | 0x4ffcfc | — |
| block_31 | BlockNode | B31 | 0x4ffd08 | — |
| block_32 | BlockNode | B32 | 0x4ffd08 | — |
| block_33 | BlockNode | B33 | 0x4ffd14 | — |
| block_34 | BlockNode | B34 | 0x4ffd14 | — |
| block_35 | BlockNode | B35 | 0x4ffd1c | — |
| block_36 | BlockNode | B36 | 0x4ffd1c | — |
| block_37 | BlockNode | B37 | 0x4ffd28 | — |
| block_38 | BlockNode | B38 | 0x4ffd28 | — |
| block_39 | BlockNode | B39 | 0x4ffd34 | — |
| block_40 | BlockNode | B40 | 0x4ffd3c | — |
| stmt_0 | StmtNode | load | 0x4ffb98 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4ffb98 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ffb98 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c4, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ffb98 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ffb9c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x1000014c, 8), (unique, 0x10000154, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ffb9c | 5 |
| expr_11 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ffb9c | 6 |
| expr_13 | ExprNode | (unique, 0x10000154, 8) (unique, 0x48400, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ffba0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x1000015c, 8), (unique, 0x10000164, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ffba0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ffba0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000164, 8) (unique, 0x48400, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ffba4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ffba8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ffbac | 12 |
| expr_25 | ExprNode | (register, 0x4068, 4) (unique, 0x10000010, 4), (const, 0xf0f0f0f1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ffbb0 | 13 |
| expr_27 | ExprNode | (register, 0x4070, 4) (unique, 0x10000018, 4), (const, 0xf0f0f0f1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ffbb8 | 14 |
| expr_29 | ExprNode | (unique, 0xb700, 8) (register, 0x4068, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ffbb8 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4ffbb8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ffbb8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000010, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ffbc0 | 18 |
| expr_37 | ExprNode | (unique, 0xb700, 8) (register, 0x4070, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ffbc0 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4ffbc0 | 20 |
| expr_41 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ffbc0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000018, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ffbc4 | 22 |
| expr_45 | ExprNode | (unique, 0x28400, 4) (register, 0x4040, 4), (unique, 0x10000028, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ffbc4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (unique, 0x4a300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ffbc4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000028, 4) (unique, 0x10000010, 4), (const, 0xf0f0f100, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ffbcc | 25 |
| expr_51 | ExprNode | (unique, 0x28400, 4) (register, 0x4048, 4), (unique, 0x10000034, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ffbcc | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (unique, 0x4a300, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ffbcc | 27 |
| expr_55 | ExprNode | (unique, 0x10000034, 4) (unique, 0x10000018, 4), (const, 0xf0f0f100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ffbd0 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (ram, 0xaff008, 4), (unique, 0x28400, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4ffbd4 | 29 |
| expr_59 | ExprNode | None (ram, 0x4ffbe4, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ffbdc | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (ram, 0xaff00c, 4), (unique, 0x28400, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4ffbe0 | 31 |
| expr_63 | ExprNode | None (ram, 0x4ffd3c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ffbe8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (ram, 0xaff010, 4), (unique, 0x28400, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4ffbec | 33 |
| expr_67 | ExprNode | None (ram, 0x4ffbfc, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ffbf4 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (ram, 0xaff014, 4), (unique, 0x28400, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4ffbf8 | 35 |
| expr_71 | ExprNode | None (ram, 0x4ffd3c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ffc00 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (ram, 0xaff018, 4), (unique, 0x28400, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4ffc04 | 37 |
| expr_75 | ExprNode | None (ram, 0x4ffc14, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ffc0c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (ram, 0xaff01c, 4), (unique, 0x28400, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4ffc10 | 39 |
| expr_79 | ExprNode | None (ram, 0x4ffd3c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ffc18 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (ram, 0xaff020, 4), (unique, 0x28400, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4ffc1c | 41 |
| expr_83 | ExprNode | None (ram, 0x4ffc2c, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ffc24 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (ram, 0xaff024, 4), (unique, 0x28400, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4ffc28 | 43 |
| expr_87 | ExprNode | None (ram, 0x4ffd3c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ffc30 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (ram, 0xaff028, 4), (unique, 0x28400, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4ffc34 | 45 |
| expr_91 | ExprNode | None (ram, 0x4ffc44, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ffc3c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (ram, 0xaff02c, 4), (unique, 0x28400, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4ffc40 | 47 |
| expr_95 | ExprNode | None (ram, 0x4ffd3c, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ffc48 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (ram, 0xaff030, 4), (unique, 0x28400, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4ffc4c | 49 |
| expr_99 | ExprNode | None (ram, 0x4ffc5c, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ffc54 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (ram, 0xaff034, 4), (unique, 0x28400, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4ffc58 | 51 |
| expr_103 | ExprNode | None (ram, 0x4ffd3c, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ffc60 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (ram, 0xaff038, 4), (unique, 0x28400, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4ffc64 | 53 |
| expr_107 | ExprNode | None (ram, 0x4ffc74, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ffc6c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (ram, 0xaff03c, 4), (unique, 0x28400, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4ffc70 | 55 |
| expr_111 | ExprNode | None (ram, 0x4ffd3c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ffc78 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (ram, 0xaff040, 4), (unique, 0x28400, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4ffc7c | 57 |
| expr_115 | ExprNode | None (ram, 0x4ffc8c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ffc84 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (ram, 0xaff044, 4), (unique, 0x28400, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4ffc88 | 59 |
| expr_119 | ExprNode | None (ram, 0x4ffd3c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ffc90 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (ram, 0xaff048, 4), (unique, 0x28400, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4ffc94 | 61 |
| expr_123 | ExprNode | None (ram, 0x4ffca4, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ffc9c | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (ram, 0xaff04c, 4), (unique, 0x28400, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4ffca0 | 63 |
| expr_127 | ExprNode | None (ram, 0x4ffd3c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ffca8 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (ram, 0xaff050, 4), (unique, 0x28400, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4ffcac | 65 |
| expr_131 | ExprNode | None (ram, 0x4ffcbc, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ffcb4 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (ram, 0xaff054, 4), (unique, 0x28400, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4ffcb8 | 67 |
| expr_135 | ExprNode | None (ram, 0x4ffd3c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ffcbc | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (ram, 0xaff008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ffcc0 | 69 |
| expr_139 | ExprNode | (unique, 0x3bb00, 4) (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ffcc0 | 70 |
| expr_141 | ExprNode | (unique, 0x3be00, 4) (unique, 0x3bb00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ffcc4 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (ram, 0xaff010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4ffccc | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ffccc | 73 |
| expr_147 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ffccc | 74 |
| expr_149 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3be00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ffcd0 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (ram, 0xaff018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ffcd4 | 76 |
| expr_153 | ExprNode | (register, 0x4068, 4) (const, 0x3, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x4ffcd8 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ffcd8 | 78 |
| expr_157 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000144, 4), (unique, 0x10000148, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ffcd8 | 79 |
| expr_159 | ExprNode | (register, 0x4060, 4) (const, 0x2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ffcd8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000144, 4) (register, 0x4060, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ffcd8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000148, 4) (unique, 0x3c500, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ffcdc | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (ram, 0xaff020, 4), (const, 0xffffffff, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x4ffce4 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ffce4 | 84 |
| expr_169 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000013c, 4), (unique, 0x10000140, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ffce4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000013c, 4) (register, 0x4068, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ffce4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000140, 4) (unique, 0x3b200, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ffce8 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (ram, 0xaff028, 4), (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4ffcf0 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ffcf0 | 89 |
| expr_179 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000134, 4), (unique, 0x10000138, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ffcf0 | 90 |
| expr_181 | ExprNode | (register, 0x4060, 4) (const, 0x4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ffcf0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000134, 4) (register, 0x4060, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ffcf0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000138, 4) (unique, 0x3b200, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ffcf4 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (ram, 0xaff030, 4), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ffcf8 | 94 |
| expr_189 | ExprNode | (register, 0x4068, 4) (const, 0x6, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x4ffcfc | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ffcfc | 96 |
| expr_193 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000012c, 4), (unique, 0x10000130, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ffcfc | 97 |
| expr_195 | ExprNode | (register, 0x4070, 4) (const, 0x5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ffcfc | 98 |
| expr_197 | ExprNode | (unique, 0x1000012c, 4) (register, 0x4070, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ffcfc | 99 |
| expr_199 | ExprNode | (unique, 0x10000130, 4) (unique, 0x3b200, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ffd00 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (ram, 0xaff038, 4), (const, 0xffffffff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ffd04 | 101 |
| expr_203 | ExprNode | (register, 0x4078, 4) (const, 0x7, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x4ffd08 | 102 |
| expr_205 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ffd08 | 103 |
| expr_207 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000124, 4), (unique, 0x10000128, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ffd08 | 104 |
| expr_209 | ExprNode | (unique, 0x10000124, 4) (register, 0x4068, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ffd08 | 105 |
| expr_211 | ExprNode | (unique, 0x10000128, 4) (unique, 0x3b200, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ffd0c | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (ram, 0xaff040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x4ffd14 | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ffd14 | 108 |
| expr_217 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000011c, 4), (unique, 0x10000120, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ffd14 | 109 |
| expr_219 | ExprNode | (unique, 0x1000011c, 4) (register, 0x4078, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ffd14 | 110 |
| expr_221 | ExprNode | (unique, 0x10000120, 4) (unique, 0x3b200, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ffd18 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (ram, 0xaff048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x4ffd1c | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ffd1c | 113 |
| expr_227 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000114, 4), (unique, 0x10000118, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ffd1c | 114 |
| expr_229 | ExprNode | (register, 0x4060, 4) (const, 0x8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ffd1c | 115 |
| expr_231 | ExprNode | (unique, 0x10000114, 4) (register, 0x4060, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ffd1c | 116 |
| expr_233 | ExprNode | (unique, 0x10000118, 4) (unique, 0x3b200, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ffd20 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (ram, 0xaff050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x4ffd28 | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ffd28 | 119 |
| expr_239 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000010c, 4), (unique, 0x10000110, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ffd28 | 120 |
| expr_241 | ExprNode | (register, 0x4060, 4) (const, 0x9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ffd28 | 121 |
| expr_243 | ExprNode | (unique, 0x1000010c, 4) (register, 0x4060, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ffd28 | 122 |
| expr_245 | ExprNode | (unique, 0x10000110, 4) (unique, 0x3b200, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ffd2c | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4ffd30 | 124 |
| expr_249 | ExprNode | None (ram, 0x4ffd3c, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ffd34 | 125 |
| expr_251 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xaff008, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ffd34 | 126 |
| expr_253 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000ac, 8), (unique, 0x100000fc, 8), (const... | — | — |
| stmt_254 | StmtNode | assignment | 0x4ffd34 | 127 |
| expr_255 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x3b200, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ffd34 | 128 |
| expr_257 | ExprNode | (unique, 0x10000104, 8) (unique, 0x3b200, 4) | — | — |
| stmt_258 | StmtNode | store | 0x4ffd38 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x28400, 4) | — | — |
| stmt_260 | StmtNode | store | 0x4ffd38 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x28400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ffd38 | 131 |
| expr_263 | ExprNode | (ram, 0xaff008, 4) (ram, 0xaff008, 4), (const, 0x20b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ffd38 | 132 |
| expr_265 | ExprNode | (ram, 0xaff008, 4) (ram, 0xaff008, 4), (const, 0x20d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ffd38 | 133 |
| expr_267 | ExprNode | (ram, 0xaff00c, 4) (ram, 0xaff00c, 4), (const, 0x20b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ffd38 | 134 |
| expr_269 | ExprNode | (ram, 0xaff00c, 4) (ram, 0xaff00c, 4), (const, 0x20d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ffd38 | 135 |
| expr_271 | ExprNode | (ram, 0xaff010, 4) (ram, 0xaff010, 4), (const, 0x20b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ffd38 | 136 |
| expr_273 | ExprNode | (ram, 0xaff010, 4) (ram, 0xaff010, 4), (const, 0x20d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ffd38 | 137 |
| expr_275 | ExprNode | (ram, 0xaff014, 4) (ram, 0xaff014, 4), (const, 0x20b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ffd38 | 138 |
| expr_277 | ExprNode | (ram, 0xaff014, 4) (ram, 0xaff014, 4), (const, 0x20d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ffd38 | 139 |
| expr_279 | ExprNode | (ram, 0xaff018, 4) (ram, 0xaff018, 4), (const, 0x20b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ffd38 | 140 |
| expr_281 | ExprNode | (ram, 0xaff018, 4) (ram, 0xaff018, 4), (const, 0x20d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ffd38 | 141 |
| expr_283 | ExprNode | (ram, 0xaff01c, 4) (ram, 0xaff01c, 4), (const, 0x20b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ffd38 | 142 |
| expr_285 | ExprNode | (ram, 0xaff01c, 4) (ram, 0xaff01c, 4), (const, 0x20d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ffd38 | 143 |
| expr_287 | ExprNode | (ram, 0xaff020, 4) (ram, 0xaff020, 4), (const, 0x20b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ffd38 | 144 |
| expr_289 | ExprNode | (ram, 0xaff020, 4) (ram, 0xaff020, 4), (const, 0x20d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ffd38 | 145 |
| expr_291 | ExprNode | (ram, 0xaff024, 4) (ram, 0xaff024, 4), (const, 0x20b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ffd38 | 146 |
| expr_293 | ExprNode | (ram, 0xaff024, 4) (ram, 0xaff024, 4), (const, 0x20d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ffd38 | 147 |
| expr_295 | ExprNode | (ram, 0xaff028, 4) (ram, 0xaff028, 4), (const, 0x20b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ffd38 | 148 |
| expr_297 | ExprNode | (ram, 0xaff028, 4) (ram, 0xaff028, 4), (const, 0x20d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ffd38 | 149 |
| expr_299 | ExprNode | (ram, 0xaff02c, 4) (ram, 0xaff02c, 4), (const, 0x20b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ffd38 | 150 |
| expr_301 | ExprNode | (ram, 0xaff02c, 4) (ram, 0xaff02c, 4), (const, 0x20d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ffd38 | 151 |
| expr_303 | ExprNode | (ram, 0xaff030, 4) (ram, 0xaff030, 4), (const, 0x20b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ffd38 | 152 |
| expr_305 | ExprNode | (ram, 0xaff030, 4) (ram, 0xaff030, 4), (const, 0x20d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ffd38 | 153 |
| expr_307 | ExprNode | (ram, 0xaff034, 4) (ram, 0xaff034, 4), (const, 0x20b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ffd38 | 154 |
| expr_309 | ExprNode | (ram, 0xaff034, 4) (ram, 0xaff034, 4), (const, 0x20d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4ffd38 | 155 |
| expr_311 | ExprNode | (ram, 0xaff038, 4) (ram, 0xaff038, 4), (const, 0x20b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ffd38 | 156 |
| expr_313 | ExprNode | (ram, 0xaff038, 4) (ram, 0xaff038, 4), (const, 0x20d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ffd38 | 157 |
| expr_315 | ExprNode | (ram, 0xaff03c, 4) (ram, 0xaff03c, 4), (const, 0x20b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ffd38 | 158 |
| expr_317 | ExprNode | (ram, 0xaff03c, 4) (ram, 0xaff03c, 4), (const, 0x20d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4ffd38 | 159 |
| expr_319 | ExprNode | (ram, 0xaff040, 4) (ram, 0xaff040, 4), (const, 0x20b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ffd38 | 160 |
| expr_321 | ExprNode | (ram, 0xaff040, 4) (ram, 0xaff040, 4), (const, 0x20d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4ffd38 | 161 |
| expr_323 | ExprNode | (ram, 0xaff044, 4) (ram, 0xaff044, 4), (const, 0x20b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4ffd38 | 162 |
| expr_325 | ExprNode | (ram, 0xaff044, 4) (ram, 0xaff044, 4), (const, 0x20d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4ffd38 | 163 |
| expr_327 | ExprNode | (ram, 0xaff048, 4) (ram, 0xaff048, 4), (const, 0x20b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ffd38 | 164 |
| expr_329 | ExprNode | (ram, 0xaff048, 4) (ram, 0xaff048, 4), (const, 0x20d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ffd38 | 165 |
| expr_331 | ExprNode | (ram, 0xaff04c, 4) (ram, 0xaff04c, 4), (const, 0x20b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ffd38 | 166 |
| expr_333 | ExprNode | (ram, 0xaff04c, 4) (ram, 0xaff04c, 4), (const, 0x20d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ffd38 | 167 |
| expr_335 | ExprNode | (ram, 0xaff050, 4) (ram, 0xaff050, 4), (const, 0x20b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ffd38 | 168 |
| expr_337 | ExprNode | (ram, 0xaff050, 4) (ram, 0xaff050, 4), (const, 0x20d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ffd38 | 169 |
| expr_339 | ExprNode | (ram, 0xaff054, 4) (ram, 0xaff054, 4), (const, 0x20b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ffd38 | 170 |
| expr_341 | ExprNode | (ram, 0xaff054, 4) (ram, 0xaff054, 4), (const, 0x20d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ffd38 | 171 |
| expr_343 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x20b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4ffd38 | 172 |
| expr_345 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x20d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ffd38 | 173 |
| expr_347 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xaff008, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ffd38 | 174 |
| expr_349 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000b4, 8), (unique, 0x10000104, 8), (co... | — | — |
| stmt_350 | StmtNode | assignment | 0x4ffd38 | 175 |
| expr_351 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000e4, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ffd38 | 176 |
| expr_353 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | return | 0x4ffd3c | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ffd3c | 178 |
| expr_357 | ExprNode | (ram, 0xaff008, 4) (ram, 0xaff008, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4ffd3c | 179 |
| expr_359 | ExprNode | (ram, 0xaff008, 4) (ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0xaff008, 4)... | — | — |
| stmt_360 | StmtNode | assignment | 0x4ffd3c | 180 |
| expr_361 | ExprNode | (ram, 0xaff00c, 4) (ram, 0xaff00c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ffd3c | 181 |
| expr_363 | ExprNode | (ram, 0xaff00c, 4) (ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0xaff00c, 4)... | — | — |
| stmt_364 | StmtNode | assignment | 0x4ffd3c | 182 |
| expr_365 | ExprNode | (ram, 0xaff010, 4) (ram, 0xaff010, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ffd3c | 183 |
| expr_367 | ExprNode | (ram, 0xaff010, 4) (ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0xaff010, 4)... | — | — |
| stmt_368 | StmtNode | assignment | 0x4ffd3c | 184 |
| expr_369 | ExprNode | (ram, 0xaff014, 4) (ram, 0xaff014, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ffd3c | 185 |
| expr_371 | ExprNode | (ram, 0xaff014, 4) (ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0xaff014, 4)... | — | — |
| stmt_372 | StmtNode | assignment | 0x4ffd3c | 186 |
| expr_373 | ExprNode | (ram, 0xaff018, 4) (ram, 0xaff018, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ffd3c | 187 |
| expr_375 | ExprNode | (ram, 0xaff018, 4) (ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0xaff018, 4)... | — | — |
| stmt_376 | StmtNode | assignment | 0x4ffd3c | 188 |
| expr_377 | ExprNode | (ram, 0xaff01c, 4) (ram, 0xaff01c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ffd3c | 189 |
| expr_379 | ExprNode | (ram, 0xaff01c, 4) (ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0xaff01c, 4)... | — | — |
| stmt_380 | StmtNode | assignment | 0x4ffd3c | 190 |
| expr_381 | ExprNode | (ram, 0xaff020, 4) (ram, 0xaff020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4ffd3c | 191 |
| expr_383 | ExprNode | (ram, 0xaff020, 4) (ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0xaff020, 4)... | — | — |
| stmt_384 | StmtNode | assignment | 0x4ffd3c | 192 |
| expr_385 | ExprNode | (ram, 0xaff024, 4) (ram, 0xaff024, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ffd3c | 193 |
| expr_387 | ExprNode | (ram, 0xaff024, 4) (ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0xaff024, 4)... | — | — |
| stmt_388 | StmtNode | assignment | 0x4ffd3c | 194 |
| expr_389 | ExprNode | (ram, 0xaff028, 4) (ram, 0xaff028, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ffd3c | 195 |
| expr_391 | ExprNode | (ram, 0xaff028, 4) (ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0xaff028, 4)... | — | — |
| stmt_392 | StmtNode | assignment | 0x4ffd3c | 196 |
| expr_393 | ExprNode | (ram, 0xaff02c, 4) (ram, 0xaff02c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ffd3c | 197 |
| expr_395 | ExprNode | (ram, 0xaff02c, 4) (ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0xaff02c, 4)... | — | — |
| stmt_396 | StmtNode | assignment | 0x4ffd3c | 198 |
| expr_397 | ExprNode | (ram, 0xaff030, 4) (ram, 0xaff030, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ffd3c | 199 |
| expr_399 | ExprNode | (ram, 0xaff030, 4) (ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0xaff030, 4)... | — | — |
| stmt_400 | StmtNode | assignment | 0x4ffd3c | 200 |
| expr_401 | ExprNode | (ram, 0xaff034, 4) (ram, 0xaff034, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4ffd3c | 201 |
| expr_403 | ExprNode | (ram, 0xaff034, 4) (ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0xaff034, 4)... | — | — |
| stmt_404 | StmtNode | assignment | 0x4ffd3c | 202 |
| expr_405 | ExprNode | (ram, 0xaff038, 4) (ram, 0xaff038, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4ffd3c | 203 |
| expr_407 | ExprNode | (ram, 0xaff038, 4) (ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0xaff038, 4)... | — | — |
| stmt_408 | StmtNode | assignment | 0x4ffd3c | 204 |
| expr_409 | ExprNode | (ram, 0xaff03c, 4) (ram, 0xaff03c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4ffd3c | 205 |
| expr_411 | ExprNode | (ram, 0xaff03c, 4) (ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0xaff03c, 4)... | — | — |
| stmt_412 | StmtNode | assignment | 0x4ffd3c | 206 |
| expr_413 | ExprNode | (ram, 0xaff040, 4) (ram, 0xaff040, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4ffd3c | 207 |
| expr_415 | ExprNode | (ram, 0xaff040, 4) (ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0xaff040, 4)... | — | — |
| stmt_416 | StmtNode | assignment | 0x4ffd3c | 208 |
| expr_417 | ExprNode | (ram, 0xaff044, 4) (ram, 0xaff044, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4ffd3c | 209 |
| expr_419 | ExprNode | (ram, 0xaff044, 4) (ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0xaff044, 4)... | — | — |
| stmt_420 | StmtNode | assignment | 0x4ffd3c | 210 |
| expr_421 | ExprNode | (ram, 0xaff048, 4) (ram, 0xaff048, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4ffd3c | 211 |
| expr_423 | ExprNode | (ram, 0xaff048, 4) (ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0xaff048, 4)... | — | — |
| stmt_424 | StmtNode | assignment | 0x4ffd3c | 212 |
| expr_425 | ExprNode | (ram, 0xaff04c, 4) (ram, 0xaff04c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4ffd3c | 213 |
| expr_427 | ExprNode | (ram, 0xaff04c, 4) (ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0xaff04c, 4)... | — | — |
| stmt_428 | StmtNode | assignment | 0x4ffd3c | 214 |
| expr_429 | ExprNode | (ram, 0xaff050, 4) (ram, 0xaff050, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4ffd3c | 215 |
| expr_431 | ExprNode | (ram, 0xaff050, 4) (ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0xaff050, 4)... | — | — |
| stmt_432 | StmtNode | assignment | 0x4ffd3c | 216 |
| expr_433 | ExprNode | (ram, 0xaff054, 4) (ram, 0xaff054, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4ffd3c | 217 |
| expr_435 | ExprNode | (ram, 0xaff054, 4) (ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0xaff054, 4)... | — | — |
| stmt_436 | StmtNode | assignment | 0x4ffd3c | 218 |
| expr_437 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4ffd3c | 219 |
| expr_439 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ffb98 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 1 | 0x4ffb98 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x4ffb98 | (unique, 0x100000c4, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4ffb98 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4ffb9c | (register, 0x4040, 8) = (unique, 0x1000014c, 8) - (unique, 0x10000154, 8) | (register, 0x4040, 8) | (unique, 0x1000014c, 8), (unique, 0x10000154, 8) | exact |
| 5 | 0x4ffb9c | (unique, 0x1000014c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x4ffb9c | (unique, 0x10000154, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000154, 8) | (unique, 0x48400, 8) | inferred |
| 7 | 0x4ffba0 | (register, 0x4048, 8) = (unique, 0x1000015c, 8) - (unique, 0x10000164, 8) | (register, 0x4048, 8) | (unique, 0x1000015c, 8), (unique, 0x10000164, 8) | exact |
| 8 | 0x4ffba0 | (unique, 0x1000015c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000015c, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x4ffba0 | (unique, 0x10000164, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000164, 8) | (unique, 0x48400, 8) | inferred |
| 10 | 0x4ffba4 | (register, 0x4040, 8) = int_sright((register, 0x4040, 8), (const, 0x5, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 11 | 0x4ffba8 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 12 | 0x4ffbac | (register, 0x4068, 4) = int_mult((unique, 0x10000010, 4), (const, 0xf0f0f0f1, 4)) | (register, 0x4068, 4) | (unique, 0x10000010, 4), (const, 0xf0f0f0f1, 4) | inferred |
| 13 | 0x4ffbb0 | (register, 0x4070, 4) = int_mult((unique, 0x10000018, 4), (const, 0xf0f0f0f1, 4)) | (register, 0x4070, 4) | (unique, 0x10000018, 4), (const, 0xf0f0f0f1, 4) | inferred |
| 14 | 0x4ffbb8 | (unique, 0xb700, 8) = int_sext((register, 0x4068, 4)) | (unique, 0xb700, 8) | (register, 0x4068, 4) | inferred |
| 15 | 0x4ffbb8 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4ffbb8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x4ffbb8 | (unique, 0x10000010, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000010, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 18 | 0x4ffbc0 | (unique, 0xb700, 8) = int_sext((register, 0x4070, 4)) | (unique, 0xb700, 8) | (register, 0x4070, 4) | inferred |
| 19 | 0x4ffbc0 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 20 | 0x4ffbc0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x4ffbc0 | (unique, 0x10000018, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000018, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 22 | 0x4ffbc4 | (unique, 0x28400, 4) = int_or((register, 0x4040, 4), (unique, 0x10000028, 4)) | (unique, 0x28400, 4) | (register, 0x4040, 4), (unique, 0x10000028, 4) | inferred |
| 23 | 0x4ffbc4 | (register, 0x4040, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 4) | (unique, 0x4a300, 1) | inferred |
| 24 | 0x4ffbc4 | (unique, 0x10000028, 4) = int_mult((unique, 0x10000010, 4), (const, 0xf0f0f100, 4)) | (unique, 0x10000028, 4) | (unique, 0x10000010, 4), (const, 0xf0f0f100, 4) | inferred |
| 25 | 0x4ffbcc | (unique, 0x28400, 4) = int_or((register, 0x4048, 4), (unique, 0x10000034, 4)) | (unique, 0x28400, 4) | (register, 0x4048, 4), (unique, 0x10000034, 4) | inferred |
| 26 | 0x4ffbcc | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 27 | 0x4ffbcc | (unique, 0x10000034, 4) = int_mult((unique, 0x10000018, 4), (const, 0xf0f0f100, 4)) | (unique, 0x10000034, 4) | (unique, 0x10000018, 4), (const, 0xf0f0f100, 4) | inferred |
| 28 | 0x4ffbd0 | (register, 0x108, 1) = int_notequal((ram, 0xaff008, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff008, 4), (unique, 0x28400, 4) | inferred |
| 29 | 0x4ffbd4 | if ((register, 0x108, 1)) goto (ram, 0x4ffbe4, 1) |  | (ram, 0x4ffbe4, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4ffbdc | (register, 0x108, 1) = int_notequal((ram, 0xaff00c, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff00c, 4), (unique, 0x28400, 4) | inferred |
| 31 | 0x4ffbe0 | if ((register, 0x108, 1)) goto (ram, 0x4ffd3c, 1) |  | (ram, 0x4ffd3c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x4ffbe8 | (register, 0x108, 1) = int_notequal((ram, 0xaff010, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff010, 4), (unique, 0x28400, 4) | inferred |
| 33 | 0x4ffbec | if ((register, 0x108, 1)) goto (ram, 0x4ffbfc, 1) |  | (ram, 0x4ffbfc, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4ffbf4 | (register, 0x108, 1) = int_notequal((ram, 0xaff014, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff014, 4), (unique, 0x28400, 4) | inferred |
| 35 | 0x4ffbf8 | if ((register, 0x108, 1)) goto (ram, 0x4ffd3c, 1) |  | (ram, 0x4ffd3c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4ffc00 | (register, 0x108, 1) = int_notequal((ram, 0xaff018, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff018, 4), (unique, 0x28400, 4) | inferred |
| 37 | 0x4ffc04 | if ((register, 0x108, 1)) goto (ram, 0x4ffc14, 1) |  | (ram, 0x4ffc14, 1), (register, 0x108, 1) | inferred |
| 38 | 0x4ffc0c | (register, 0x108, 1) = int_notequal((ram, 0xaff01c, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff01c, 4), (unique, 0x28400, 4) | inferred |
| 39 | 0x4ffc10 | if ((register, 0x108, 1)) goto (ram, 0x4ffd3c, 1) |  | (ram, 0x4ffd3c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4ffc18 | (register, 0x108, 1) = int_notequal((ram, 0xaff020, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff020, 4), (unique, 0x28400, 4) | inferred |
| 41 | 0x4ffc1c | if ((register, 0x108, 1)) goto (ram, 0x4ffc2c, 1) |  | (ram, 0x4ffc2c, 1), (register, 0x108, 1) | inferred |
| 42 | 0x4ffc24 | (register, 0x108, 1) = int_notequal((ram, 0xaff024, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff024, 4), (unique, 0x28400, 4) | inferred |
| 43 | 0x4ffc28 | if ((register, 0x108, 1)) goto (ram, 0x4ffd3c, 1) |  | (ram, 0x4ffd3c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4ffc30 | (register, 0x108, 1) = int_notequal((ram, 0xaff028, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff028, 4), (unique, 0x28400, 4) | inferred |
| 45 | 0x4ffc34 | if ((register, 0x108, 1)) goto (ram, 0x4ffc44, 1) |  | (ram, 0x4ffc44, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4ffc3c | (register, 0x108, 1) = int_notequal((ram, 0xaff02c, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff02c, 4), (unique, 0x28400, 4) | inferred |
| 47 | 0x4ffc40 | if ((register, 0x108, 1)) goto (ram, 0x4ffd3c, 1) |  | (ram, 0x4ffd3c, 1), (register, 0x108, 1) | inferred |
| 48 | 0x4ffc48 | (register, 0x108, 1) = int_notequal((ram, 0xaff030, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff030, 4), (unique, 0x28400, 4) | inferred |
| 49 | 0x4ffc4c | if ((register, 0x108, 1)) goto (ram, 0x4ffc5c, 1) |  | (ram, 0x4ffc5c, 1), (register, 0x108, 1) | inferred |
| 50 | 0x4ffc54 | (register, 0x108, 1) = int_notequal((ram, 0xaff034, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff034, 4), (unique, 0x28400, 4) | inferred |
| 51 | 0x4ffc58 | if ((register, 0x108, 1)) goto (ram, 0x4ffd3c, 1) |  | (ram, 0x4ffd3c, 1), (register, 0x108, 1) | inferred |
| 52 | 0x4ffc60 | (register, 0x108, 1) = int_notequal((ram, 0xaff038, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff038, 4), (unique, 0x28400, 4) | inferred |
| 53 | 0x4ffc64 | if ((register, 0x108, 1)) goto (ram, 0x4ffc74, 1) |  | (ram, 0x4ffc74, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4ffc6c | (register, 0x108, 1) = int_notequal((ram, 0xaff03c, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff03c, 4), (unique, 0x28400, 4) | inferred |
| 55 | 0x4ffc70 | if ((register, 0x108, 1)) goto (ram, 0x4ffd3c, 1) |  | (ram, 0x4ffd3c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x4ffc78 | (register, 0x108, 1) = int_notequal((ram, 0xaff040, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff040, 4), (unique, 0x28400, 4) | inferred |
| 57 | 0x4ffc7c | if ((register, 0x108, 1)) goto (ram, 0x4ffc8c, 1) |  | (ram, 0x4ffc8c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x4ffc84 | (register, 0x108, 1) = int_notequal((ram, 0xaff044, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff044, 4), (unique, 0x28400, 4) | inferred |
| 59 | 0x4ffc88 | if ((register, 0x108, 1)) goto (ram, 0x4ffd3c, 1) |  | (ram, 0x4ffd3c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x4ffc90 | (register, 0x108, 1) = int_notequal((ram, 0xaff048, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff048, 4), (unique, 0x28400, 4) | inferred |
| 61 | 0x4ffc94 | if ((register, 0x108, 1)) goto (ram, 0x4ffca4, 1) |  | (ram, 0x4ffca4, 1), (register, 0x108, 1) | inferred |
| 62 | 0x4ffc9c | (register, 0x108, 1) = int_notequal((ram, 0xaff04c, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff04c, 4), (unique, 0x28400, 4) | inferred |
| 63 | 0x4ffca0 | if ((register, 0x108, 1)) goto (ram, 0x4ffd3c, 1) |  | (ram, 0x4ffd3c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x4ffca8 | (register, 0x108, 1) = int_notequal((ram, 0xaff050, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff050, 4), (unique, 0x28400, 4) | inferred |
| 65 | 0x4ffcac | if ((register, 0x108, 1)) goto (ram, 0x4ffcbc, 1) |  | (ram, 0x4ffcbc, 1), (register, 0x108, 1) | inferred |
| 66 | 0x4ffcb4 | (register, 0x108, 1) = int_notequal((ram, 0xaff054, 4), (unique, 0x28400, 4)) | (register, 0x108, 1) | (ram, 0xaff054, 4), (unique, 0x28400, 4) | inferred |
| 67 | 0x4ffcb8 | if ((register, 0x108, 1)) goto (ram, 0x4ffd3c, 1) |  | (ram, 0x4ffd3c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x4ffcbc | (register, 0x108, 1) = int_notequal((ram, 0xaff008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xaff008, 4), (const, 0xffffffff, 4) | inferred |
| 69 | 0x4ffcc0 | (unique, 0x3bb00, 4) = int_zext((register, 0x108, 1)) | (unique, 0x3bb00, 4) | (register, 0x108, 1) | inferred |
| 70 | 0x4ffcc0 | (unique, 0x3be00, 4) = int_2comp((unique, 0x3bb00, 4)) | (unique, 0x3be00, 4) | (unique, 0x3bb00, 4) | inferred |
| 71 | 0x4ffcc4 | (register, 0x108, 1) = int_equal((ram, 0xaff010, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xaff010, 4), (const, 0xffffffff, 4) | inferred |
| 72 | 0x4ffccc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x4ffccc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 74 | 0x4ffccc | (unique, 0x3c500, 4) = phi((unique, 0x3be00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3be00, 4), (unique, 0x3c500, 4) | inferred |
| 75 | 0x4ffcd0 | (register, 0x108, 1) = int_notequal((ram, 0xaff018, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xaff018, 4), (const, 0xffffffff, 4) | inferred |
| 76 | 0x4ffcd4 | (register, 0x4068, 4) = copy((const, 0x3, 4)) | (register, 0x4068, 4) | (const, 0x3, 4) | inferred |
| 77 | 0x4ffcd8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 78 | 0x4ffcd8 | (unique, 0x3b200, 4) = phi((unique, 0x10000144, 4), (unique, 0x10000148, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000144, 4), (unique, 0x10000148, 4) | inferred |
| 79 | 0x4ffcd8 | (register, 0x4060, 4) = copy((const, 0x2, 4)) | (register, 0x4060, 4) | (const, 0x2, 4) | inferred |
| 80 | 0x4ffcd8 | (unique, 0x10000144, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000144, 4) | (register, 0x4060, 4) | inferred |
| 81 | 0x4ffcd8 | (unique, 0x10000148, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000148, 4) | (unique, 0x3c500, 4) | inferred |
| 82 | 0x4ffcdc | (register, 0x108, 1) = int_notequal((ram, 0xaff020, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xaff020, 4), (const, 0xffffffff, 4) | inferred |
| 83 | 0x4ffce4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x4ffce4 | (unique, 0x3b200, 4) = phi((unique, 0x1000013c, 4), (unique, 0x10000140, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000013c, 4), (unique, 0x10000140, 4) | inferred |
| 85 | 0x4ffce4 | (unique, 0x1000013c, 4) = copy((register, 0x4068, 4)) | (unique, 0x1000013c, 4) | (register, 0x4068, 4) | inferred |
| 86 | 0x4ffce4 | (unique, 0x10000140, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000140, 4) | (unique, 0x3b200, 4) | inferred |
| 87 | 0x4ffce8 | (register, 0x108, 1) = int_notequal((ram, 0xaff028, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xaff028, 4), (const, 0xffffffff, 4) | inferred |
| 88 | 0x4ffcf0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x4ffcf0 | (unique, 0x3b200, 4) = phi((unique, 0x10000134, 4), (unique, 0x10000138, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000134, 4), (unique, 0x10000138, 4) | inferred |
| 90 | 0x4ffcf0 | (register, 0x4060, 4) = copy((const, 0x4, 4)) | (register, 0x4060, 4) | (const, 0x4, 4) | inferred |
| 91 | 0x4ffcf0 | (unique, 0x10000134, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000134, 4) | (register, 0x4060, 4) | inferred |
| 92 | 0x4ffcf0 | (unique, 0x10000138, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000138, 4) | (unique, 0x3b200, 4) | inferred |
| 93 | 0x4ffcf4 | (register, 0x108, 1) = int_notequal((ram, 0xaff030, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xaff030, 4), (const, 0xffffffff, 4) | inferred |
| 94 | 0x4ffcf8 | (register, 0x4068, 4) = copy((const, 0x6, 4)) | (register, 0x4068, 4) | (const, 0x6, 4) | inferred |
| 95 | 0x4ffcfc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 96 | 0x4ffcfc | (unique, 0x3b200, 4) = phi((unique, 0x1000012c, 4), (unique, 0x10000130, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000012c, 4), (unique, 0x10000130, 4) | inferred |
| 97 | 0x4ffcfc | (register, 0x4070, 4) = copy((const, 0x5, 4)) | (register, 0x4070, 4) | (const, 0x5, 4) | inferred |
| 98 | 0x4ffcfc | (unique, 0x1000012c, 4) = copy((register, 0x4070, 4)) | (unique, 0x1000012c, 4) | (register, 0x4070, 4) | inferred |
| 99 | 0x4ffcfc | (unique, 0x10000130, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000130, 4) | (unique, 0x3b200, 4) | inferred |
| 100 | 0x4ffd00 | (register, 0x108, 1) = int_notequal((ram, 0xaff038, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xaff038, 4), (const, 0xffffffff, 4) | inferred |
| 101 | 0x4ffd04 | (register, 0x4078, 4) = copy((const, 0x7, 4)) | (register, 0x4078, 4) | (const, 0x7, 4) | inferred |
| 102 | 0x4ffd08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 103 | 0x4ffd08 | (unique, 0x3b200, 4) = phi((unique, 0x10000124, 4), (unique, 0x10000128, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000124, 4), (unique, 0x10000128, 4) | inferred |
| 104 | 0x4ffd08 | (unique, 0x10000124, 4) = copy((register, 0x4068, 4)) | (unique, 0x10000124, 4) | (register, 0x4068, 4) | inferred |
| 105 | 0x4ffd08 | (unique, 0x10000128, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000128, 4) | (unique, 0x3b200, 4) | inferred |
| 106 | 0x4ffd0c | (register, 0x108, 1) = int_notequal((ram, 0xaff040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xaff040, 4), (const, 0xffffffff, 4) | inferred |
| 107 | 0x4ffd14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 108 | 0x4ffd14 | (unique, 0x3b200, 4) = phi((unique, 0x1000011c, 4), (unique, 0x10000120, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000011c, 4), (unique, 0x10000120, 4) | inferred |
| 109 | 0x4ffd14 | (unique, 0x1000011c, 4) = copy((register, 0x4078, 4)) | (unique, 0x1000011c, 4) | (register, 0x4078, 4) | inferred |
| 110 | 0x4ffd14 | (unique, 0x10000120, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000120, 4) | (unique, 0x3b200, 4) | inferred |
| 111 | 0x4ffd18 | (register, 0x108, 1) = int_notequal((ram, 0xaff048, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xaff048, 4), (const, 0xffffffff, 4) | inferred |
| 112 | 0x4ffd1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 113 | 0x4ffd1c | (unique, 0x3b200, 4) = phi((unique, 0x10000114, 4), (unique, 0x10000118, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000114, 4), (unique, 0x10000118, 4) | inferred |
| 114 | 0x4ffd1c | (register, 0x4060, 4) = copy((const, 0x8, 4)) | (register, 0x4060, 4) | (const, 0x8, 4) | inferred |
| 115 | 0x4ffd1c | (unique, 0x10000114, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000114, 4) | (register, 0x4060, 4) | inferred |
| 116 | 0x4ffd1c | (unique, 0x10000118, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000118, 4) | (unique, 0x3b200, 4) | inferred |
| 117 | 0x4ffd20 | (register, 0x108, 1) = int_notequal((ram, 0xaff050, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xaff050, 4), (const, 0xffffffff, 4) | inferred |
| 118 | 0x4ffd28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 119 | 0x4ffd28 | (unique, 0x3b200, 4) = phi((unique, 0x1000010c, 4), (unique, 0x10000110, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000010c, 4), (unique, 0x10000110, 4) | inferred |
| 120 | 0x4ffd28 | (register, 0x4060, 4) = copy((const, 0x9, 4)) | (register, 0x4060, 4) | (const, 0x9, 4) | inferred |
| 121 | 0x4ffd28 | (unique, 0x1000010c, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000010c, 4) | (register, 0x4060, 4) | inferred |
| 122 | 0x4ffd28 | (unique, 0x10000110, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000110, 4) | (unique, 0x3b200, 4) | inferred |
| 123 | 0x4ffd2c | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 124 | 0x4ffd30 | if ((register, 0x108, 1)) goto (ram, 0x4ffd3c, 1) |  | (ram, 0x4ffd3c, 1), (register, 0x108, 1) | inferred |
| 125 | 0x4ffd34 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xaff008, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xaff008, 8) | inferred |
| 126 | 0x4ffd34 | (unique, 0x22800, 8) = ptradd((unique, 0x100000ac, 8), (unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x100000ac, 8), (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 127 | 0x4ffd34 | (unique, 0x100000fc, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0x100000fc, 8) | (unique, 0x3b200, 4) | inferred |
| 128 | 0x4ffd34 | (unique, 0x10000104, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0x10000104, 8) | (unique, 0x3b200, 4) | inferred |
| 129 | 0x4ffd38 | *((unique, 0x100000f4, 8)) = (unique, 0x28400, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x28400, 4) | exact |
| 130 | 0x4ffd38 | *((unique, 0x73e00, 8)) = (unique, 0x28400, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x28400, 4) | exact |
| 131 | 0x4ffd38 | (ram, 0xaff008, 4) = indirect((ram, 0xaff008, 4), (const, 0x20b, 4)) | (ram, 0xaff008, 4) | (ram, 0xaff008, 4), (const, 0x20b, 4) | inferred |
| 132 | 0x4ffd38 | (ram, 0xaff008, 4) = indirect((ram, 0xaff008, 4), (const, 0x20d, 4)) | (ram, 0xaff008, 4) | (ram, 0xaff008, 4), (const, 0x20d, 4) | inferred |
| 133 | 0x4ffd38 | (ram, 0xaff00c, 4) = indirect((ram, 0xaff00c, 4), (const, 0x20b, 4)) | (ram, 0xaff00c, 4) | (ram, 0xaff00c, 4), (const, 0x20b, 4) | inferred |
| 134 | 0x4ffd38 | (ram, 0xaff00c, 4) = indirect((ram, 0xaff00c, 4), (const, 0x20d, 4)) | (ram, 0xaff00c, 4) | (ram, 0xaff00c, 4), (const, 0x20d, 4) | inferred |
| 135 | 0x4ffd38 | (ram, 0xaff010, 4) = indirect((ram, 0xaff010, 4), (const, 0x20b, 4)) | (ram, 0xaff010, 4) | (ram, 0xaff010, 4), (const, 0x20b, 4) | inferred |
| 136 | 0x4ffd38 | (ram, 0xaff010, 4) = indirect((ram, 0xaff010, 4), (const, 0x20d, 4)) | (ram, 0xaff010, 4) | (ram, 0xaff010, 4), (const, 0x20d, 4) | inferred |
| 137 | 0x4ffd38 | (ram, 0xaff014, 4) = indirect((ram, 0xaff014, 4), (const, 0x20b, 4)) | (ram, 0xaff014, 4) | (ram, 0xaff014, 4), (const, 0x20b, 4) | inferred |
| 138 | 0x4ffd38 | (ram, 0xaff014, 4) = indirect((ram, 0xaff014, 4), (const, 0x20d, 4)) | (ram, 0xaff014, 4) | (ram, 0xaff014, 4), (const, 0x20d, 4) | inferred |
| 139 | 0x4ffd38 | (ram, 0xaff018, 4) = indirect((ram, 0xaff018, 4), (const, 0x20b, 4)) | (ram, 0xaff018, 4) | (ram, 0xaff018, 4), (const, 0x20b, 4) | inferred |
| 140 | 0x4ffd38 | (ram, 0xaff018, 4) = indirect((ram, 0xaff018, 4), (const, 0x20d, 4)) | (ram, 0xaff018, 4) | (ram, 0xaff018, 4), (const, 0x20d, 4) | inferred |
| 141 | 0x4ffd38 | (ram, 0xaff01c, 4) = indirect((ram, 0xaff01c, 4), (const, 0x20b, 4)) | (ram, 0xaff01c, 4) | (ram, 0xaff01c, 4), (const, 0x20b, 4) | inferred |
| 142 | 0x4ffd38 | (ram, 0xaff01c, 4) = indirect((ram, 0xaff01c, 4), (const, 0x20d, 4)) | (ram, 0xaff01c, 4) | (ram, 0xaff01c, 4), (const, 0x20d, 4) | inferred |
| 143 | 0x4ffd38 | (ram, 0xaff020, 4) = indirect((ram, 0xaff020, 4), (const, 0x20b, 4)) | (ram, 0xaff020, 4) | (ram, 0xaff020, 4), (const, 0x20b, 4) | inferred |
| 144 | 0x4ffd38 | (ram, 0xaff020, 4) = indirect((ram, 0xaff020, 4), (const, 0x20d, 4)) | (ram, 0xaff020, 4) | (ram, 0xaff020, 4), (const, 0x20d, 4) | inferred |
| 145 | 0x4ffd38 | (ram, 0xaff024, 4) = indirect((ram, 0xaff024, 4), (const, 0x20b, 4)) | (ram, 0xaff024, 4) | (ram, 0xaff024, 4), (const, 0x20b, 4) | inferred |
| 146 | 0x4ffd38 | (ram, 0xaff024, 4) = indirect((ram, 0xaff024, 4), (const, 0x20d, 4)) | (ram, 0xaff024, 4) | (ram, 0xaff024, 4), (const, 0x20d, 4) | inferred |
| 147 | 0x4ffd38 | (ram, 0xaff028, 4) = indirect((ram, 0xaff028, 4), (const, 0x20b, 4)) | (ram, 0xaff028, 4) | (ram, 0xaff028, 4), (const, 0x20b, 4) | inferred |
| 148 | 0x4ffd38 | (ram, 0xaff028, 4) = indirect((ram, 0xaff028, 4), (const, 0x20d, 4)) | (ram, 0xaff028, 4) | (ram, 0xaff028, 4), (const, 0x20d, 4) | inferred |
| 149 | 0x4ffd38 | (ram, 0xaff02c, 4) = indirect((ram, 0xaff02c, 4), (const, 0x20b, 4)) | (ram, 0xaff02c, 4) | (ram, 0xaff02c, 4), (const, 0x20b, 4) | inferred |
| 150 | 0x4ffd38 | (ram, 0xaff02c, 4) = indirect((ram, 0xaff02c, 4), (const, 0x20d, 4)) | (ram, 0xaff02c, 4) | (ram, 0xaff02c, 4), (const, 0x20d, 4) | inferred |
| 151 | 0x4ffd38 | (ram, 0xaff030, 4) = indirect((ram, 0xaff030, 4), (const, 0x20b, 4)) | (ram, 0xaff030, 4) | (ram, 0xaff030, 4), (const, 0x20b, 4) | inferred |
| 152 | 0x4ffd38 | (ram, 0xaff030, 4) = indirect((ram, 0xaff030, 4), (const, 0x20d, 4)) | (ram, 0xaff030, 4) | (ram, 0xaff030, 4), (const, 0x20d, 4) | inferred |
| 153 | 0x4ffd38 | (ram, 0xaff034, 4) = indirect((ram, 0xaff034, 4), (const, 0x20b, 4)) | (ram, 0xaff034, 4) | (ram, 0xaff034, 4), (const, 0x20b, 4) | inferred |
| 154 | 0x4ffd38 | (ram, 0xaff034, 4) = indirect((ram, 0xaff034, 4), (const, 0x20d, 4)) | (ram, 0xaff034, 4) | (ram, 0xaff034, 4), (const, 0x20d, 4) | inferred |
| 155 | 0x4ffd38 | (ram, 0xaff038, 4) = indirect((ram, 0xaff038, 4), (const, 0x20b, 4)) | (ram, 0xaff038, 4) | (ram, 0xaff038, 4), (const, 0x20b, 4) | inferred |
| 156 | 0x4ffd38 | (ram, 0xaff038, 4) = indirect((ram, 0xaff038, 4), (const, 0x20d, 4)) | (ram, 0xaff038, 4) | (ram, 0xaff038, 4), (const, 0x20d, 4) | inferred |
| 157 | 0x4ffd38 | (ram, 0xaff03c, 4) = indirect((ram, 0xaff03c, 4), (const, 0x20b, 4)) | (ram, 0xaff03c, 4) | (ram, 0xaff03c, 4), (const, 0x20b, 4) | inferred |
| 158 | 0x4ffd38 | (ram, 0xaff03c, 4) = indirect((ram, 0xaff03c, 4), (const, 0x20d, 4)) | (ram, 0xaff03c, 4) | (ram, 0xaff03c, 4), (const, 0x20d, 4) | inferred |
| 159 | 0x4ffd38 | (ram, 0xaff040, 4) = indirect((ram, 0xaff040, 4), (const, 0x20b, 4)) | (ram, 0xaff040, 4) | (ram, 0xaff040, 4), (const, 0x20b, 4) | inferred |
| 160 | 0x4ffd38 | (ram, 0xaff040, 4) = indirect((ram, 0xaff040, 4), (const, 0x20d, 4)) | (ram, 0xaff040, 4) | (ram, 0xaff040, 4), (const, 0x20d, 4) | inferred |
| 161 | 0x4ffd38 | (ram, 0xaff044, 4) = indirect((ram, 0xaff044, 4), (const, 0x20b, 4)) | (ram, 0xaff044, 4) | (ram, 0xaff044, 4), (const, 0x20b, 4) | inferred |
| 162 | 0x4ffd38 | (ram, 0xaff044, 4) = indirect((ram, 0xaff044, 4), (const, 0x20d, 4)) | (ram, 0xaff044, 4) | (ram, 0xaff044, 4), (const, 0x20d, 4) | inferred |
| 163 | 0x4ffd38 | (ram, 0xaff048, 4) = indirect((ram, 0xaff048, 4), (const, 0x20b, 4)) | (ram, 0xaff048, 4) | (ram, 0xaff048, 4), (const, 0x20b, 4) | inferred |
| 164 | 0x4ffd38 | (ram, 0xaff048, 4) = indirect((ram, 0xaff048, 4), (const, 0x20d, 4)) | (ram, 0xaff048, 4) | (ram, 0xaff048, 4), (const, 0x20d, 4) | inferred |
| 165 | 0x4ffd38 | (ram, 0xaff04c, 4) = indirect((ram, 0xaff04c, 4), (const, 0x20b, 4)) | (ram, 0xaff04c, 4) | (ram, 0xaff04c, 4), (const, 0x20b, 4) | inferred |
| 166 | 0x4ffd38 | (ram, 0xaff04c, 4) = indirect((ram, 0xaff04c, 4), (const, 0x20d, 4)) | (ram, 0xaff04c, 4) | (ram, 0xaff04c, 4), (const, 0x20d, 4) | inferred |
| 167 | 0x4ffd38 | (ram, 0xaff050, 4) = indirect((ram, 0xaff050, 4), (const, 0x20b, 4)) | (ram, 0xaff050, 4) | (ram, 0xaff050, 4), (const, 0x20b, 4) | inferred |
| 168 | 0x4ffd38 | (ram, 0xaff050, 4) = indirect((ram, 0xaff050, 4), (const, 0x20d, 4)) | (ram, 0xaff050, 4) | (ram, 0xaff050, 4), (const, 0x20d, 4) | inferred |
| 169 | 0x4ffd38 | (ram, 0xaff054, 4) = indirect((ram, 0xaff054, 4), (const, 0x20b, 4)) | (ram, 0xaff054, 4) | (ram, 0xaff054, 4), (const, 0x20b, 4) | inferred |
| 170 | 0x4ffd38 | (ram, 0xaff054, 4) = indirect((ram, 0xaff054, 4), (const, 0x20d, 4)) | (ram, 0xaff054, 4) | (ram, 0xaff054, 4), (const, 0x20d, 4) | inferred |
| 171 | 0x4ffd38 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x20b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x20b, 4) | inferred |
| 172 | 0x4ffd38 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x20d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x20d, 4) | inferred |
| 173 | 0x4ffd38 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xaff008, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xaff008, 8) | inferred |
| 174 | 0x4ffd38 | (unique, 0x100000e4, 8) = ptradd((unique, 0x100000b4, 8), (unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000b4, 8), (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 175 | 0x4ffd38 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000e4, 8), (const, 0x4, 8) | inferred |
| 176 | 0x4ffd38 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4ffd3c | return  |  | (const, 0x0, 8) | inferred |
| 178 | 0x4ffd3c | (ram, 0xaff008, 4) = copy((ram, 0xaff008, 4)) | (ram, 0xaff008, 4) | (ram, 0xaff008, 4) | inferred |
| 179 | 0x4ffd3c | (ram, 0xaff008, 4) = phi((ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0xaff008, 4)) | (ram, 0xaff008, 4) | (ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0xaff008, 4), (ram, 0... | inferred |
| 180 | 0x4ffd3c | (ram, 0xaff00c, 4) = copy((ram, 0xaff00c, 4)) | (ram, 0xaff00c, 4) | (ram, 0xaff00c, 4) | inferred |
| 181 | 0x4ffd3c | (ram, 0xaff00c, 4) = phi((ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0xaff00c, 4)) | (ram, 0xaff00c, 4) | (ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0xaff00c, 4), (ram, 0... | inferred |
| 182 | 0x4ffd3c | (ram, 0xaff010, 4) = copy((ram, 0xaff010, 4)) | (ram, 0xaff010, 4) | (ram, 0xaff010, 4) | inferred |
| 183 | 0x4ffd3c | (ram, 0xaff010, 4) = phi((ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0xaff010, 4)) | (ram, 0xaff010, 4) | (ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0xaff010, 4), (ram, 0... | inferred |
| 184 | 0x4ffd3c | (ram, 0xaff014, 4) = copy((ram, 0xaff014, 4)) | (ram, 0xaff014, 4) | (ram, 0xaff014, 4) | inferred |
| 185 | 0x4ffd3c | (ram, 0xaff014, 4) = phi((ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0xaff014, 4)) | (ram, 0xaff014, 4) | (ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0xaff014, 4), (ram, 0... | inferred |
| 186 | 0x4ffd3c | (ram, 0xaff018, 4) = copy((ram, 0xaff018, 4)) | (ram, 0xaff018, 4) | (ram, 0xaff018, 4) | inferred |
| 187 | 0x4ffd3c | (ram, 0xaff018, 4) = phi((ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0xaff018, 4)) | (ram, 0xaff018, 4) | (ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0xaff018, 4), (ram, 0... | inferred |
| 188 | 0x4ffd3c | (ram, 0xaff01c, 4) = copy((ram, 0xaff01c, 4)) | (ram, 0xaff01c, 4) | (ram, 0xaff01c, 4) | inferred |
| 189 | 0x4ffd3c | (ram, 0xaff01c, 4) = phi((ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0xaff01c, 4)) | (ram, 0xaff01c, 4) | (ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0xaff01c, 4), (ram, 0... | inferred |
| 190 | 0x4ffd3c | (ram, 0xaff020, 4) = copy((ram, 0xaff020, 4)) | (ram, 0xaff020, 4) | (ram, 0xaff020, 4) | inferred |
| 191 | 0x4ffd3c | (ram, 0xaff020, 4) = phi((ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0xaff020, 4)) | (ram, 0xaff020, 4) | (ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0xaff020, 4), (ram, 0... | inferred |
| 192 | 0x4ffd3c | (ram, 0xaff024, 4) = copy((ram, 0xaff024, 4)) | (ram, 0xaff024, 4) | (ram, 0xaff024, 4) | inferred |
| 193 | 0x4ffd3c | (ram, 0xaff024, 4) = phi((ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0xaff024, 4)) | (ram, 0xaff024, 4) | (ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0xaff024, 4), (ram, 0... | inferred |
| 194 | 0x4ffd3c | (ram, 0xaff028, 4) = copy((ram, 0xaff028, 4)) | (ram, 0xaff028, 4) | (ram, 0xaff028, 4) | inferred |
| 195 | 0x4ffd3c | (ram, 0xaff028, 4) = phi((ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0xaff028, 4)) | (ram, 0xaff028, 4) | (ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0xaff028, 4), (ram, 0... | inferred |
| 196 | 0x4ffd3c | (ram, 0xaff02c, 4) = copy((ram, 0xaff02c, 4)) | (ram, 0xaff02c, 4) | (ram, 0xaff02c, 4) | inferred |
| 197 | 0x4ffd3c | (ram, 0xaff02c, 4) = phi((ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0xaff02c, 4)) | (ram, 0xaff02c, 4) | (ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0xaff02c, 4), (ram, 0... | inferred |
| 198 | 0x4ffd3c | (ram, 0xaff030, 4) = copy((ram, 0xaff030, 4)) | (ram, 0xaff030, 4) | (ram, 0xaff030, 4) | inferred |
| 199 | 0x4ffd3c | (ram, 0xaff030, 4) = phi((ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0xaff030, 4)) | (ram, 0xaff030, 4) | (ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0xaff030, 4), (ram, 0... | inferred |
| 200 | 0x4ffd3c | (ram, 0xaff034, 4) = copy((ram, 0xaff034, 4)) | (ram, 0xaff034, 4) | (ram, 0xaff034, 4) | inferred |
| 201 | 0x4ffd3c | (ram, 0xaff034, 4) = phi((ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0xaff034, 4)) | (ram, 0xaff034, 4) | (ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0xaff034, 4), (ram, 0... | inferred |
| 202 | 0x4ffd3c | (ram, 0xaff038, 4) = copy((ram, 0xaff038, 4)) | (ram, 0xaff038, 4) | (ram, 0xaff038, 4) | inferred |
| 203 | 0x4ffd3c | (ram, 0xaff038, 4) = phi((ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0xaff038, 4)) | (ram, 0xaff038, 4) | (ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0xaff038, 4), (ram, 0... | inferred |
| 204 | 0x4ffd3c | (ram, 0xaff03c, 4) = copy((ram, 0xaff03c, 4)) | (ram, 0xaff03c, 4) | (ram, 0xaff03c, 4) | inferred |
| 205 | 0x4ffd3c | (ram, 0xaff03c, 4) = phi((ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0xaff03c, 4)) | (ram, 0xaff03c, 4) | (ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0xaff03c, 4), (ram, 0... | inferred |
| 206 | 0x4ffd3c | (ram, 0xaff040, 4) = copy((ram, 0xaff040, 4)) | (ram, 0xaff040, 4) | (ram, 0xaff040, 4) | inferred |
| 207 | 0x4ffd3c | (ram, 0xaff040, 4) = phi((ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0xaff040, 4)) | (ram, 0xaff040, 4) | (ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0xaff040, 4), (ram, 0... | inferred |
| 208 | 0x4ffd3c | (ram, 0xaff044, 4) = copy((ram, 0xaff044, 4)) | (ram, 0xaff044, 4) | (ram, 0xaff044, 4) | inferred |
| 209 | 0x4ffd3c | (ram, 0xaff044, 4) = phi((ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0xaff044, 4)) | (ram, 0xaff044, 4) | (ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0xaff044, 4), (ram, 0... | inferred |
| 210 | 0x4ffd3c | (ram, 0xaff048, 4) = copy((ram, 0xaff048, 4)) | (ram, 0xaff048, 4) | (ram, 0xaff048, 4) | inferred |
| 211 | 0x4ffd3c | (ram, 0xaff048, 4) = phi((ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0xaff048, 4)) | (ram, 0xaff048, 4) | (ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0xaff048, 4), (ram, 0... | inferred |
| 212 | 0x4ffd3c | (ram, 0xaff04c, 4) = copy((ram, 0xaff04c, 4)) | (ram, 0xaff04c, 4) | (ram, 0xaff04c, 4) | inferred |
| 213 | 0x4ffd3c | (ram, 0xaff04c, 4) = phi((ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0xaff04c, 4)) | (ram, 0xaff04c, 4) | (ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0xaff04c, 4), (ram, 0... | inferred |
| 214 | 0x4ffd3c | (ram, 0xaff050, 4) = copy((ram, 0xaff050, 4)) | (ram, 0xaff050, 4) | (ram, 0xaff050, 4) | inferred |
| 215 | 0x4ffd3c | (ram, 0xaff050, 4) = phi((ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0xaff050, 4)) | (ram, 0xaff050, 4) | (ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0xaff050, 4), (ram, 0... | inferred |
| 216 | 0x4ffd3c | (ram, 0xaff054, 4) = copy((ram, 0xaff054, 4)) | (ram, 0xaff054, 4) | (ram, 0xaff054, 4) | inferred |
| 217 | 0x4ffd3c | (ram, 0xaff054, 4) = phi((ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0xaff054, 4)) | (ram, 0xaff054, 4) | (ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0xaff054, 4), (ram, 0... | inferred |
| 218 | 0x4ffd3c | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 219 | 0x4ffd3c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x4ffb84\n0x4ffbd4"]
    BB1["Block 1\n0x4ffbd8\n0x4ffbe0"]
    BB2["Block 2\n0x4ffbe4\n0x4ffbec"]
    BB3["Block 3\n0x4ffbf0\n0x4ffbf8"]
    BB4["Block 4\n0x4ffbfc\n0x4ffc04"]
    BB5["Block 5\n0x4ffc08\n0x4ffc10"]
    BB6["Block 6\n0x4ffc14\n0x4ffc1c"]
    BB7["Block 7\n0x4ffc20\n0x4ffc28"]
    BB8["Block 8\n0x4ffc2c\n0x4ffc34"]
    BB9["Block 9\n0x4ffc38\n0x4ffc40"]
    BB10["Block 10\n0x4ffc44\n0x4ffc4c"]
    BB11["Block 11\n0x4ffc50\n0x4ffc58"]
    BB12["Block 12\n0x4ffc5c\n0x4ffc64"]
    BB13["Block 13\n0x4ffc68\n0x4ffc70"]
    BB14["Block 14\n0x4ffc74\n0x4ffc7c"]
    BB15["Block 15\n0x4ffc80\n0x4ffc88"]
    BB16["Block 16\n0x4ffc8c\n0x4ffc94"]
    BB17["Block 17\n0x4ffc98\n0x4ffca0"]
    BB18["Block 18\n0x4ffca4\n0x4ffcac"]
    BB19["Block 19\n0x4ffcb0\n0x4ffcb8"]
    BB20["Block 20\n0x4ffcbc\n0x4ffccc"]
    BB21["Block 21\n0x4ffccc\n0x4ffccc"]
    BB22["Block 22\n0x4ffccc\n0x4ffcd8"]
    BB23["Block 23\n0x4ffcd8\n0x4ffcd8"]
    BB24["Block 24\n0x4ffcd8\n0x4ffce4"]
    BB25["Block 25\n0x4ffce4\n0x4ffce4"]
    BB26["Block 26\n0x4ffce4\n0x4ffcf0"]
    BB27["Block 27\n0x4ffcf0\n0x4ffcf0"]
    BB28["Block 28\n0x4ffcf0\n0x4ffcfc"]
    BB29["Block 29\n0x4ffcfc\n0x4ffcfc"]
    BB30["Block 30\n0x4ffcfc\n0x4ffd08"]
    BB31["Block 31\n0x4ffd08\n0x4ffd08"]
    BB32["Block 32\n0x4ffd08\n0x4ffd14"]
    BB33["Block 33\n0x4ffd14\n0x4ffd14"]
    BB34["Block 34\n0x4ffd14\n0x4ffd1c"]
    BB35["Block 35\n0x4ffd1c\n0x4ffd1c"]
    BB36["Block 36\n0x4ffd1c\n0x4ffd28"]
    BB37["Block 37\n0x4ffd28\n0x4ffd28"]
    BB38["Block 38\n0x4ffd28\n0x4ffd30"]
    BB39["Block 39\n0x4ffd34\n0x4ffd38"]
    BB40["Block 40\n0x4ffd3c\n0x4ffd3c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB40
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB40
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB40
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB40
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB40
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB40
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB40
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB40
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB40
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB40
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ffb84 | 0x4ffbd4 | 0 | 2 |
| 1 | 0x4ffbd8 | 0x4ffbe0 | 1 | 2 |
| 2 | 0x4ffbe4 | 0x4ffbec | 2 | 2 |
| 3 | 0x4ffbf0 | 0x4ffbf8 | 1 | 2 |
| 4 | 0x4ffbfc | 0x4ffc04 | 2 | 2 |
| 5 | 0x4ffc08 | 0x4ffc10 | 1 | 2 |
| 6 | 0x4ffc14 | 0x4ffc1c | 2 | 2 |
| 7 | 0x4ffc20 | 0x4ffc28 | 1 | 2 |
| 8 | 0x4ffc2c | 0x4ffc34 | 2 | 2 |
| 9 | 0x4ffc38 | 0x4ffc40 | 1 | 2 |
| 10 | 0x4ffc44 | 0x4ffc4c | 2 | 2 |
| 11 | 0x4ffc50 | 0x4ffc58 | 1 | 2 |
| 12 | 0x4ffc5c | 0x4ffc64 | 2 | 2 |
| 13 | 0x4ffc68 | 0x4ffc70 | 1 | 2 |
| 14 | 0x4ffc74 | 0x4ffc7c | 2 | 2 |
| 15 | 0x4ffc80 | 0x4ffc88 | 1 | 2 |
| 16 | 0x4ffc8c | 0x4ffc94 | 2 | 2 |
| 17 | 0x4ffc98 | 0x4ffca0 | 1 | 2 |
| 18 | 0x4ffca4 | 0x4ffcac | 2 | 2 |
| 19 | 0x4ffcb0 | 0x4ffcb8 | 1 | 2 |
| 20 | 0x4ffcbc | 0x4ffccc | 2 | 2 |
| 21 | 0x4ffccc | 0x4ffccc | 1 | 1 |
| 22 | 0x4ffccc | 0x4ffcd8 | 2 | 2 |
| 23 | 0x4ffcd8 | 0x4ffcd8 | 1 | 1 |
| 24 | 0x4ffcd8 | 0x4ffce4 | 2 | 2 |
| 25 | 0x4ffce4 | 0x4ffce4 | 1 | 1 |
| 26 | 0x4ffce4 | 0x4ffcf0 | 2 | 2 |
| 27 | 0x4ffcf0 | 0x4ffcf0 | 1 | 1 |
| 28 | 0x4ffcf0 | 0x4ffcfc | 2 | 2 |
| 29 | 0x4ffcfc | 0x4ffcfc | 1 | 1 |
| 30 | 0x4ffcfc | 0x4ffd08 | 2 | 2 |
| 31 | 0x4ffd08 | 0x4ffd08 | 1 | 1 |
| 32 | 0x4ffd08 | 0x4ffd14 | 2 | 2 |
| 33 | 0x4ffd14 | 0x4ffd14 | 1 | 1 |
| 34 | 0x4ffd14 | 0x4ffd1c | 2 | 2 |
| 35 | 0x4ffd1c | 0x4ffd1c | 1 | 1 |
| 36 | 0x4ffd1c | 0x4ffd28 | 2 | 2 |
| 37 | 0x4ffd28 | 0x4ffd28 | 1 | 1 |
| 38 | 0x4ffd28 | 0x4ffd30 | 2 | 2 |
| 39 | 0x4ffd34 | 0x4ffd38 | 1 | 1 |
| 40 | 0x4ffd3c | 0x4ffd3c | 12 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x4ffb84\n0x4ffbd7"]
    BB1["Block 1\n0x4ffbd8\n0x4ffbe3"]
    BB2["Block 2\n0x4ffbe4\n0x4ffbef"]
    BB3["Block 3\n0x4ffbf0\n0x4ffbfb"]
    BB4["Block 4\n0x4ffbfc\n0x4ffc07"]
    BB5["Block 5\n0x4ffc08\n0x4ffc13"]
    BB6["Block 6\n0x4ffc14\n0x4ffc1f"]
    BB7["Block 7\n0x4ffc20\n0x4ffc2b"]
    BB8["Block 8\n0x4ffc2c\n0x4ffc37"]
    BB9["Block 9\n0x4ffc38\n0x4ffc43"]
    BB10["Block 10\n0x4ffc44\n0x4ffc4f"]
    BB11["Block 11\n0x4ffc50\n0x4ffc5b"]
    BB12["Block 12\n0x4ffc5c\n0x4ffc67"]
    BB13["Block 13\n0x4ffc68\n0x4ffc73"]
    BB14["Block 14\n0x4ffc74\n0x4ffc7f"]
    BB15["Block 15\n0x4ffc80\n0x4ffc8b"]
    BB16["Block 16\n0x4ffc8c\n0x4ffc97"]
    BB17["Block 17\n0x4ffc98\n0x4ffca3"]
    BB18["Block 18\n0x4ffca4\n0x4ffcaf"]
    BB19["Block 19\n0x4ffcb0\n0x4ffcbb"]
    BB20["Block 20\n0x4ffcbc\n0x4ffd33"]
    BB21["Block 21\n0x4ffd34\n0x4ffd3b"]
    BB22["Block 22\n0x4ffd3c\n0x4ffd3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ffb84 | 0x4ffbd7 | 21 |
| 1 | 0x4ffbd8 | 0x4ffbe3 | 3 |
| 2 | 0x4ffbe4 | 0x4ffbef | 3 |
| 3 | 0x4ffbf0 | 0x4ffbfb | 3 |
| 4 | 0x4ffbfc | 0x4ffc07 | 3 |
| 5 | 0x4ffc08 | 0x4ffc13 | 3 |
| 6 | 0x4ffc14 | 0x4ffc1f | 3 |
| 7 | 0x4ffc20 | 0x4ffc2b | 3 |
| 8 | 0x4ffc2c | 0x4ffc37 | 3 |
| 9 | 0x4ffc38 | 0x4ffc43 | 3 |
| 10 | 0x4ffc44 | 0x4ffc4f | 3 |
| 11 | 0x4ffc50 | 0x4ffc5b | 3 |
| 12 | 0x4ffc5c | 0x4ffc67 | 3 |
| 13 | 0x4ffc68 | 0x4ffc73 | 3 |
| 14 | 0x4ffc74 | 0x4ffc7f | 3 |
| 15 | 0x4ffc80 | 0x4ffc8b | 3 |
| 16 | 0x4ffc8c | 0x4ffc97 | 3 |
| 17 | 0x4ffc98 | 0x4ffca3 | 3 |
| 18 | 0x4ffca4 | 0x4ffcaf | 3 |
| 19 | 0x4ffcb0 | 0x4ffcbb | 3 |
| 20 | 0x4ffcbc | 0x4ffd33 | 30 |
| 21 | 0x4ffd34 | 0x4ffd3b | 2 |
| 22 | 0x4ffd3c | 0x4ffd3f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 38 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject2 | CObject * |
| parameter | pObject1 | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000f4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddToListOfConnectedLodObjects["AddToListOfConnectedLodObjects"]
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> AddToListOfConnectedLodObjects
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872cf8` | — | — | INDIRECTION | No | Yes |
| `0x8b9640` | — | — | DATA | No | Yes |
| `0x501ad0` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CTheScripts::AddToListOfConnectedLodObjects | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

