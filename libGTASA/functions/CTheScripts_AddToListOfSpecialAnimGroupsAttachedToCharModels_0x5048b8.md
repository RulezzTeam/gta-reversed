# Function: `AddToListOfSpecialAnimGroupsAttachedToCharModels`

> **Qualified Name:** `CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5048b8` |
| **Signature** | `void AddToListOfSpecialAnimGroupsAttachedToCharModels(Int32 modelId, Char * pAnimGroupName)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x5048b8` .. `0x504a6b` |

## Function Metadata

**Comment:**

script12.cpp:125
DWARF DIE: 65ba5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5048b8
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void AddToListOfSpecialAnimGroupsAttachedToCharModels(Int32 modelId, Char * pAnimGroupName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: Char * | Char
 */

/* script12.cpp:125
   DWARF DIE: 65ba5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels
               (Int32 modelId,Char *pAnimGroupName)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
                    /* Unresolved local var: int32 free_index@[???]
                       Unresolved local var: int32 loop@[???] */
  if (ScriptAttachedAnimGroups[0].CharModelIndex == modelId) {
    iVar1 = strcmp((char *)ScriptAttachedAnimGroups[0].AnimGroupName,(char *)pAnimGroupName);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = -1;
  }
  else {
    iVar1 = -(uint)(ScriptAttachedAnimGroups[0].CharModelIndex != -1);
  }
  if (ScriptAttachedAnimGroups[1].CharModelIndex == modelId) {
    iVar2 = strcmp((char *)ScriptAttachedAnimGroups[1].AnimGroupName,(char *)pAnimGroupName);
    if (iVar2 == 0) {
      return;
    }
  }
  else if (ScriptAttachedAnimGroups[1].CharModelIndex == -1) {
    iVar1 = 1;
  }
  if (ScriptAttachedAnimGroups[2].CharModelIndex == modelId) {
    iVar3 = strcmp((char *)ScriptAttachedAnimGroups[2].AnimGroupName,(char *)pAnimGroupName);
    iVar2 = iVar1;
    if (iVar3 == 0) {
      return;
    }
  }
  else {
    iVar2 = 2;
    if (ScriptAttachedAnimGroups[2].CharModelIndex != -1) {
      iVar2 = iVar1;
    }
  }
  if (ScriptAttachedAnimGroups[3].CharModelIndex == modelId) {
    iVar3 = strcmp((char *)ScriptAttachedAnimGroups[3].AnimGroupName,(char *)pAnimGroupName);
    iVar1 = iVar2;
    if (iVar3 == 0) {
      return;
    }
  }
  else {
    iVar1 = 3;
    if (ScriptAttachedAnimGroups[3].CharModelIndex != -1) {
      iVar1 = iVar2;
    }
  }
  if (ScriptAttachedAnimGroups[4].CharModelIndex == modelId) {
    iVar3 = strcmp((char *)ScriptAttachedAnimGroups[4].AnimGroupName,(char *)pAnimGroupName);
    iVar2 = iVar1;
    if (iVar3 == 0) {
      return;
    }
  }
  else {
    iVar2 = 4;
    if (ScriptAttachedAnimGroups[4].CharModelIndex != -1) {
      iVar2 = iVar1;
    }
  }
  if (ScriptAttachedAnimGroups[5].CharModelIndex == modelId) {
    iVar3 = strcmp((char *)ScriptAttachedAnimGroups[5].AnimGroupName,(char *)pAnimGroupName);
    iVar1 = iVar2;
    if (iVar3 == 0) {
      return;
    }
  }
  else {
    iVar1 = 5;
    if (ScriptAttachedAnimGroups[5].CharModelIndex != -1) {
      iVar1 = iVar2;
    }
  }
  if (ScriptAttachedAnimGroups[6].CharModelIndex == modelId) {
    iVar3 = strcmp((char *)ScriptAttachedAnimGroups[6].AnimGroupName,(char *)pAnimGroupName);
    iVar2 = iVar1;
    if (iVar3 == 0) {
      return;
    }
  }
  else {
    iVar2 = 6;
    if (ScriptAttachedAnimGroups[6].CharModelIndex != -1) {
      iVar2 = iVar1;
    }
  }
  if (ScriptAttachedAnimGroups[7].CharModelIndex == modelId) {
    iVar1 = strcmp((char *)ScriptAttachedAnimGroups[7].AnimGroupName,(char *)pAnimGroupName);
    if (iVar1 == 0) {
      return;
    }
  }
  else if (ScriptAttachedAnimGroups[7].CharModelIndex == -1) {
    iVar2 = 7;
    goto LAB_00504a4c;
  }
  if (iVar2 == -1) {
    return;
  }
LAB_00504a4c:
  ScriptAttachedAnimGroups[iVar2].CharModelIndex = modelId;
  strcpy((char *)ScriptAttachedAnimGroups[iVar2].AnimGroupName,(char *)pAnimGroupName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5048dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef68, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1 | `0x5048e0` | **CBRANCH** | `` | `(ram, 0x5048fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5048ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000217, 8), (unique, 0x1000021f, 8)` | Direct function call |
| 3 | `0x5048ec` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5048ec` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5048ec` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5048ec` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5048ec` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5048ec` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5048ec` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5048ec` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5048ec` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5048ec` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000086, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5048ec` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 14 | `0x5048ec` | **CAST** | `(unique, 0x1000021f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x5048f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x5048f0` | **CBRANCH** | `` | `(ram, 0x504a38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5048f4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 18 | `0x5048f8` | **BRANCH** | `` | `(ram, 0x504904, 1)` | Unconditional jump to target address |
| 19 | `0x5048fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef68, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 20 | `0x504900` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x504900` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 22 | `0x504904` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x3be00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x504904` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x504904` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x504904` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x504904` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x504904` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x504904` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x504904` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x504904` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x504908` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef7c, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 32 | `0x50490c` | **CBRANCH** | `` | `(ram, 0x504924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x504918` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000227, 8), (unique, 0x1000022f, 8)` | Direct function call |
| 34 | `0x504918` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x504918` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x504918` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x504918` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x504918` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x504918` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x504918` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x504918` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x504918` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x504918` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x504918` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000011e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x504918` | **CAST** | `(unique, 0x10000227, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 46 | `0x504918` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 47 | `0x50491c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x50491c` | **CBRANCH** | `` | `(ram, 0x50492c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x504924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef7c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 50 | `0x504928` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x504928` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 52 | `0x50492c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x50492c` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x50492c` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x50492c` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x50492c` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x50492c` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x50492c` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x50492c` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x50492c` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x504930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef90, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 62 | `0x504934` | **CBRANCH** | `` | `(ram, 0x50494c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x504940` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000237, 8), (unique, 0x1000023f, 8)` | Direct function call |
| 64 | `0x504940` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x504940` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x504940` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x504940` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x504940` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x504940` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x504940` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x504940` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x504940` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x504940` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(unique, 0x100000b6, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x504940` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x1000012e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x504940` | **CAST** | `(unique, 0x10000237, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 76 | `0x504940` | **CAST** | `(unique, 0x1000023f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 77 | `0x504944` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x504944` | **CBRANCH** | `` | `(ram, 0x504958, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x504944` | **COPY** | `(unique, 0x100001c7, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 80 | `0x50494c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef90, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 81 | `0x504954` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x504954` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 83 | `0x504954` | **COPY** | `(unique, 0x100001cb, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 84 | `0x504954` | **COPY** | `(unique, 0x100001cf, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 85 | `0x504958` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100001c7, 4), (unique, 0x100001cb, 4), (unique, 0x100001cf...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x504958` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x504958` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x504958` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x504958` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x504958` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x504958` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x504958` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x504958` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x50495c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafefa4, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 95 | `0x504960` | **CBRANCH** | `` | `(ram, 0x504978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x50496c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000247, 8), (unique, 0x1000024f, 8)` | Direct function call |
| 97 | `0x50496c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x50496c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x50496c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x50496c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x50496c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x50496c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x50496c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x50496c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x50496c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x50496c` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(unique, 0x100000c6, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x50496c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x1000013e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x50496c` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 109 | `0x50496c` | **CAST** | `(unique, 0x1000024f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 110 | `0x504970` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 111 | `0x504970` | **CBRANCH** | `` | `(ram, 0x504984, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 112 | `0x504970` | **COPY** | `(unique, 0x100001d3, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 113 | `0x504978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafefa4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 114 | `0x50497c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 115 | `0x504980` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x504980` | **COPY** | `(unique, 0x100001d7, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 117 | `0x504980` | **COPY** | `(unique, 0x100001db, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 118 | `0x504984` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100001d3, 4), (unique, 0x100001d7, 4), (unique, 0x100001db...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x504984` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x504984` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x504984` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x504984` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x504984` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x504984` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x504984` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x504984` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x504988` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafefb8, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 128 | `0x50498c` | **CBRANCH** | `` | `(ram, 0x5049a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x504998` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000257, 8), (unique, 0x1000025f, 8)` | Direct function call |
| 130 | `0x504998` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x504998` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x504998` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x504998` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x504998` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x504998` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x504998` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x504998` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x504998` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x504998` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x100000d6, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x504998` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x1000014e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x504998` | **CAST** | `(unique, 0x10000257, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 142 | `0x504998` | **CAST** | `(unique, 0x1000025f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 143 | `0x50499c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 144 | `0x50499c` | **CBRANCH** | `` | `(ram, 0x5049b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 145 | `0x50499c` | **COPY** | `(unique, 0x100001df, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 146 | `0x5049a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafefb8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 147 | `0x5049ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5049ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 149 | `0x5049ac` | **COPY** | `(unique, 0x100001e3, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 150 | `0x5049ac` | **COPY** | `(unique, 0x100001e7, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 151 | `0x5049b0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100001df, 4), (unique, 0x100001e3, 4), (unique, 0x100001e7...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5049b0` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5049b0` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5049b0` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5049b0` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5049b0` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5049b0` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5049b0` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5049b0` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5049b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafefcc, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 161 | `0x5049b8` | **CBRANCH** | `` | `(ram, 0x5049d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x5049c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000267, 8), (unique, 0x1000026f, 8)` | Direct function call |
| 163 | `0x5049c4` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5049c4` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5049c4` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5049c4` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5049c4` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5049c4` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5049c4` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5049c4` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5049c4` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5049c4` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(unique, 0x100000e6, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x5049c4` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x1000015e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5049c4` | **CAST** | `(unique, 0x10000267, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 175 | `0x5049c4` | **CAST** | `(unique, 0x1000026f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 176 | `0x5049c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 177 | `0x5049c8` | **CBRANCH** | `` | `(ram, 0x5049dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 178 | `0x5049c8` | **COPY** | `(unique, 0x100001eb, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 179 | `0x5049d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafefcc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 180 | `0x5049d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x5049d8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 182 | `0x5049d8` | **COPY** | `(unique, 0x100001ef, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 183 | `0x5049d8` | **COPY** | `(unique, 0x100001f3, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 184 | `0x5049dc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100001eb, 4), (unique, 0x100001ef, 4), (unique, 0x100001f3...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5049dc` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5049dc` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5049dc` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5049dc` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5049dc` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5049dc` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5049dc` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5049dc` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5049e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafefe0, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 194 | `0x5049e4` | **CBRANCH** | `` | `(ram, 0x5049fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x5049f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000277, 8), (unique, 0x1000027f, 8)` | Direct function call |
| 196 | `0x5049f0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5049f0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5049f0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5049f0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5049f0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5049f0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5049f0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5049f0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5049f0` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5049f0` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(unique, 0x100000f6, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x5049f0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000016e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5049f0` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 208 | `0x5049f0` | **CAST** | `(unique, 0x1000027f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 209 | `0x5049f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 210 | `0x5049f4` | **CBRANCH** | `` | `(ram, 0x504a08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 211 | `0x5049f4` | **COPY** | `(unique, 0x100001f7, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 212 | `0x5049fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafefe0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 213 | `0x504a00` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 214 | `0x504a04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x504a04` | **COPY** | `(unique, 0x100001fb, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 216 | `0x504a04` | **COPY** | `(unique, 0x100001ff, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 217 | `0x504a08` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100001f7, 4), (unique, 0x100001fb, 4), (unique, 0x100001ff...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x504a08` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x504a08` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x504a08` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x504a08` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x504a08` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x504a08` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x504a08` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x504a08` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x504a0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafeff4, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 227 | `0x504a10` | **CBRANCH** | `` | `(ram, 0x504a28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x504a1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000287, 8), (unique, 0x1000028f, 8)` | Direct function call |
| 229 | `0x504a1c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x504a1c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x504a1c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x504a1c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x504a1c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x504a1c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x504a1c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x504a1c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x504a1c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x504a1c` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000106, 8), (const, 0x7, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x504a1c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x1000017e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x504a1c` | **CAST** | `(unique, 0x10000287, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 241 | `0x504a1c` | **CAST** | `(unique, 0x1000028f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 242 | `0x504a20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 243 | `0x504a20` | **CBRANCH** | `` | `(ram, 0x504a30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x504a28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafeff4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 245 | `0x504a2c` | **CBRANCH** | `` | `(ram, 0x504a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 246 | `0x504a30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 247 | `0x504a30` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x504a30` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x504a30` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x504a30` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x504a30` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x504a30` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x504a30` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x504a30` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x504a34` | **CBRANCH** | `` | `(ram, 0x504a4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x504a38` | **COPY** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4)` | Direct copy/assignment of a value |
| 257 | `0x504a38` | **COPY** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4)` | Direct copy/assignment of a value |
| 258 | `0x504a38` | **COPY** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4)` | Direct copy/assignment of a value |
| 259 | `0x504a38` | **COPY** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4)` | Direct copy/assignment of a value |
| 260 | `0x504a38` | **COPY** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4)` | Direct copy/assignment of a value |
| 261 | `0x504a38` | **COPY** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4)` | Direct copy/assignment of a value |
| 262 | `0x504a38` | **COPY** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4)` | Direct copy/assignment of a value |
| 263 | `0x504a38` | **COPY** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4)` | Direct copy/assignment of a value |
| 264 | `0x504a44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 265 | `0x504a44` | **COPY** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4)` | Direct copy/assignment of a value |
| 266 | `0x504a44` | **COPY** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4)` | Direct copy/assignment of a value |
| 267 | `0x504a44` | **COPY** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4)` | Direct copy/assignment of a value |
| 268 | `0x504a44` | **COPY** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4)` | Direct copy/assignment of a value |
| 269 | `0x504a44` | **COPY** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4)` | Direct copy/assignment of a value |
| 270 | `0x504a44` | **COPY** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4)` | Direct copy/assignment of a value |
| 271 | `0x504a44` | **COPY** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4)` | Direct copy/assignment of a value |
| 272 | `0x504a44` | **COPY** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4)` | Direct copy/assignment of a value |
| 273 | `0x504a44` | **COPY** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4)` | Direct copy/assignment of a value |
| 274 | `0x504a44` | **COPY** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4)` | Direct copy/assignment of a value |
| 275 | `0x504a44` | **COPY** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4)` | Direct copy/assignment of a value |
| 276 | `0x504a44` | **COPY** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4)` | Direct copy/assignment of a value |
| 277 | `0x504a44` | **COPY** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4)` | Direct copy/assignment of a value |
| 278 | `0x504a44` | **COPY** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4)` | Direct copy/assignment of a value |
| 279 | `0x504a44` | **COPY** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4)` | Direct copy/assignment of a value |
| 280 | `0x504a44` | **COPY** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4)` | Direct copy/assignment of a value |
| 281 | `0x504a44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 282 | `0x504a44` | **COPY** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4)` | Direct copy/assignment of a value |
| 283 | `0x504a44` | **COPY** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4)` | Direct copy/assignment of a value |
| 284 | `0x504a44` | **COPY** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4)` | Direct copy/assignment of a value |
| 285 | `0x504a44` | **COPY** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4)` | Direct copy/assignment of a value |
| 286 | `0x504a44` | **COPY** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4)` | Direct copy/assignment of a value |
| 287 | `0x504a44` | **COPY** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4)` | Direct copy/assignment of a value |
| 288 | `0x504a44` | **COPY** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4)` | Direct copy/assignment of a value |
| 289 | `0x504a44` | **COPY** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4)` | Direct copy/assignment of a value |
| 290 | `0x504a44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 291 | `0x504a44` | **COPY** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4)` | Direct copy/assignment of a value |
| 292 | `0x504a44` | **COPY** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4)` | Direct copy/assignment of a value |
| 293 | `0x504a44` | **COPY** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4)` | Direct copy/assignment of a value |
| 294 | `0x504a44` | **COPY** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4)` | Direct copy/assignment of a value |
| 295 | `0x504a44` | **COPY** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4)` | Direct copy/assignment of a value |
| 296 | `0x504a44` | **COPY** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4)` | Direct copy/assignment of a value |
| 297 | `0x504a44` | **COPY** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4)` | Direct copy/assignment of a value |
| 298 | `0x504a44` | **COPY** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4)` | Direct copy/assignment of a value |
| 299 | `0x504a44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 300 | `0x504a44` | **COPY** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4)` | Direct copy/assignment of a value |
| 301 | `0x504a44` | **COPY** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4)` | Direct copy/assignment of a value |
| 302 | `0x504a44` | **COPY** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4)` | Direct copy/assignment of a value |
| 303 | `0x504a44` | **COPY** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4)` | Direct copy/assignment of a value |
| 304 | `0x504a44` | **COPY** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4)` | Direct copy/assignment of a value |
| 305 | `0x504a44` | **COPY** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4)` | Direct copy/assignment of a value |
| 306 | `0x504a44` | **COPY** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4)` | Direct copy/assignment of a value |
| 307 | `0x504a44` | **COPY** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4)` | Direct copy/assignment of a value |
| 308 | `0x504a44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 309 | `0x504a44` | **COPY** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4)` | Direct copy/assignment of a value |
| 310 | `0x504a44` | **COPY** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4)` | Direct copy/assignment of a value |
| 311 | `0x504a44` | **COPY** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4)` | Direct copy/assignment of a value |
| 312 | `0x504a44` | **COPY** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4)` | Direct copy/assignment of a value |
| 313 | `0x504a44` | **COPY** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4)` | Direct copy/assignment of a value |
| 314 | `0x504a44` | **COPY** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4)` | Direct copy/assignment of a value |
| 315 | `0x504a44` | **COPY** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4)` | Direct copy/assignment of a value |
| 316 | `0x504a44` | **COPY** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4)` | Direct copy/assignment of a value |
| 317 | `0x504a44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 318 | `0x504a44` | **COPY** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4)` | Direct copy/assignment of a value |
| 319 | `0x504a44` | **COPY** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4)` | Direct copy/assignment of a value |
| 320 | `0x504a44` | **COPY** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4)` | Direct copy/assignment of a value |
| 321 | `0x504a44` | **COPY** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4)` | Direct copy/assignment of a value |
| 322 | `0x504a44` | **COPY** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4)` | Direct copy/assignment of a value |
| 323 | `0x504a44` | **COPY** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4)` | Direct copy/assignment of a value |
| 324 | `0x504a44` | **COPY** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4)` | Direct copy/assignment of a value |
| 325 | `0x504a44` | **COPY** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4)` | Direct copy/assignment of a value |
| 326 | `0x504a44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 327 | `0x504a44` | **COPY** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4)` | Direct copy/assignment of a value |
| 328 | `0x504a44` | **COPY** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4)` | Direct copy/assignment of a value |
| 329 | `0x504a44` | **COPY** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4)` | Direct copy/assignment of a value |
| 330 | `0x504a44` | **COPY** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4)` | Direct copy/assignment of a value |
| 331 | `0x504a44` | **COPY** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4)` | Direct copy/assignment of a value |
| 332 | `0x504a44` | **COPY** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4)` | Direct copy/assignment of a value |
| 333 | `0x504a44` | **COPY** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4)` | Direct copy/assignment of a value |
| 334 | `0x504a44` | **COPY** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4)` | Direct copy/assignment of a value |
| 335 | `0x504a44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 336 | `0x504a44` | **COPY** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4)` | Direct copy/assignment of a value |
| 337 | `0x504a44` | **COPY** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4)` | Direct copy/assignment of a value |
| 338 | `0x504a44` | **COPY** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4)` | Direct copy/assignment of a value |
| 339 | `0x504a44` | **COPY** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4)` | Direct copy/assignment of a value |
| 340 | `0x504a44` | **COPY** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4)` | Direct copy/assignment of a value |
| 341 | `0x504a44` | **COPY** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4)` | Direct copy/assignment of a value |
| 342 | `0x504a44` | **COPY** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4)` | Direct copy/assignment of a value |
| 343 | `0x504a44` | **COPY** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4)` | Direct copy/assignment of a value |
| 344 | `0x504a44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 345 | `0x504a48` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 346 | `0x504a4c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x504a4c` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x504a4c` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x504a4c` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x504a4c` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x504a4c` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x504a4c` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x504a4c` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x504a4c` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x504a50` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x504a50` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000007e, 8), (unique, 0x100001b7, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x504a50` | **INT_SEXT** | `(unique, 0x100001b7, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 358 | `0x504a50` | **INT_SEXT** | `(unique, 0x100001bf, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 359 | `0x504a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (register, 0x4000, 4)` | Store value to memory address |
| 360 | `0x504a54` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x504a54` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x504a54` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x504a54` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x504a54` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x504a54` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x504a54` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x504a54` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x504a54` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x504a54` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000096, 8), (unique, 0x100001bf, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x504a54` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000019e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x504a54` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x504a68` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000297, 8), (unique, 0x1000029f, 8)` | Direct function call |
| 373 | `0x504a68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 374 | `0x504a68` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x504a68` | **COPY** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4)` | Direct copy/assignment of a value |
| 376 | `0x504a68` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x504a68` | **COPY** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4)` | Direct copy/assignment of a value |
| 378 | `0x504a68` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x504a68` | **COPY** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4)` | Direct copy/assignment of a value |
| 380 | `0x504a68` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x504a68` | **COPY** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4)` | Direct copy/assignment of a value |
| 382 | `0x504a68` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x504a68` | **COPY** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4)` | Direct copy/assignment of a value |
| 384 | `0x504a68` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x504a68` | **COPY** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4)` | Direct copy/assignment of a value |
| 386 | `0x504a68` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x504a68` | **COPY** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4)` | Direct copy/assignment of a value |
| 388 | `0x504a68` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x504a68` | **COPY** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4)` | Direct copy/assignment of a value |
| 390 | `0x504a68` | **CAST** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 391 | `0x504a68` | **CAST** | `(unique, 0x1000029f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| modelId | (register, 0x4000, 4) | ? | — | 37 | 288 | 251 |
| iVar3 | (register, 0x4000, 4) | ? | — | 129 | 130 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 156 | 157 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 183 | 184 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 210 | 211 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 237 | 238 | 1 |
| pAnimGroupName | (register, 0x4008, 8) | ? | — | 1479 | 1495 | 16 |
| iVar2 | (unique, 0x100001c7, 4) | ? | — | 933 | 1458 | 525 |
| iVar2 | (unique, 0x100001cb, 4) | ? | — | 933 | 1459 | 526 |
| iVar2 | (unique, 0x100001cf, 4) | ? | — | 933 | 1460 | 527 |
| iVar2 | (unique, 0x100001df, 4) | ? | — | 935 | 1464 | 529 |
| iVar2 | (unique, 0x100001e3, 4) | ? | — | 935 | 1465 | 530 |
| iVar2 | (unique, 0x100001e7, 4) | ? | — | 935 | 1466 | 531 |
| iVar2 | (unique, 0x100001f7, 4) | ? | — | 937 | 1470 | 533 |
| iVar2 | (unique, 0x100001fb, 4) | ? | — | 937 | 1471 | 534 |
| iVar2 | (unique, 0x100001ff, 4) | ? | — | 937 | 1472 | 535 |
| iVar2 | (register, 0x4000, 4) | ? | — | 81 | 82 | 1 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 933 | 1463 | 530 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 935 | 1469 | 534 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 938 | 1457 | 519 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 273 | 938 | 665 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 938 | 939 | 1 |
| iVar1 | (unique, 0x3be00, 4) | ? | — | 435 | 931 | 496 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 418 | 932 | 514 |
| iVar1 | (unique, 0x100001d3, 4) | ? | — | 934 | 1461 | 527 |
| iVar1 | (unique, 0x100001d7, 4) | ? | — | 934 | 1462 | 528 |
| iVar1 | (unique, 0x100001db, 4) | ? | — | 934 | 1463 | 529 |
| iVar1 | (unique, 0x100001eb, 4) | ? | — | 936 | 1467 | 531 |
| iVar1 | (unique, 0x100001ef, 4) | ? | — | 936 | 1468 | 532 |
| iVar1 | (unique, 0x100001f3, 4) | ? | — | 936 | 1469 | 533 |
| iVar1 | (register, 0x4000, 4) | ? | — | 53 | 54 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 264 | 265 | 1 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 932 | 1460 | 528 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 931 | 932 | 1 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 931 | 946 | 15 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 934 | 1466 | 532 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 936 | 1472 | 536 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modelId | typedef Int32 sdword | 1 |
| pAnimGroupName | Char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x40b0, 4) | 0x504958 | COPY@0x504980, COPY@0x504970 |
| iVar2 | (register, 0x40b0, 4) | 0x5049b0 | COPY@0x5049d8, COPY@0x5049c8 |
| iVar2 | (register, 0x40b0, 4) | 0x504a4c | INT_SEXT@0x504a50, INT_SEXT@0x504a50 |
| iVar2 | (register, 0x40b0, 4) | 0x504a08 | INT_EQUAL@0x504a30, MULTIEQUAL@0x504a4c |
| iVar1 | (register, 0x40b0, 4) | 0x50492c | COPY@0x504954, COPY@0x504944 |
| iVar1 | (register, 0x40b0, 4) | 0x504904 | MULTIEQUAL@0x50492c, MULTIEQUAL@0x50492c |
| iVar1 | (register, 0x40b0, 4) | 0x504984 | COPY@0x5049ac, COPY@0x50499c |
| iVar1 | (register, 0x40b0, 4) | 0x5049dc | COPY@0x504a04, COPY@0x5049f4 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 96

## Decompiler AST

Nodes: 828 | Edges: 827

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5048b8 | — |
| block_1 | BlockNode | B1 | 0x5048fc | — |
| block_2 | BlockNode | B2 | 0x5048e4 | — |
| block_3 | BlockNode | B3 | 0x504a38 | — |
| block_4 | BlockNode | B4 | 0x5048f4 | — |
| block_5 | BlockNode | B5 | 0x504904 | — |
| block_6 | BlockNode | B6 | 0x504924 | — |
| block_7 | BlockNode | B7 | 0x504928 | — |
| block_8 | BlockNode | B8 | 0x504910 | — |
| block_9 | BlockNode | B9 | 0x504a38 | — |
| block_10 | BlockNode | B10 | 0x50492c | — |
| block_11 | BlockNode | B11 | 0x50494c | — |
| block_12 | BlockNode | B12 | 0x504954 | — |
| block_13 | BlockNode | B13 | 0x504938 | — |
| block_14 | BlockNode | B14 | 0x504a38 | — |
| block_15 | BlockNode | B15 | 0x504958 | — |
| block_16 | BlockNode | B16 | 0x504978 | — |
| block_17 | BlockNode | B17 | 0x504980 | — |
| block_18 | BlockNode | B18 | 0x504964 | — |
| block_19 | BlockNode | B19 | 0x504a38 | — |
| block_20 | BlockNode | B20 | 0x504984 | — |
| block_21 | BlockNode | B21 | 0x5049a4 | — |
| block_22 | BlockNode | B22 | 0x5049ac | — |
| block_23 | BlockNode | B23 | 0x504990 | — |
| block_24 | BlockNode | B24 | 0x504a38 | — |
| block_25 | BlockNode | B25 | 0x5049b0 | — |
| block_26 | BlockNode | B26 | 0x5049d0 | — |
| block_27 | BlockNode | B27 | 0x5049d8 | — |
| block_28 | BlockNode | B28 | 0x5049bc | — |
| block_29 | BlockNode | B29 | 0x504a38 | — |
| block_30 | BlockNode | B30 | 0x5049dc | — |
| block_31 | BlockNode | B31 | 0x5049fc | — |
| block_32 | BlockNode | B32 | 0x504a04 | — |
| block_33 | BlockNode | B33 | 0x5049e8 | — |
| block_34 | BlockNode | B34 | 0x504a38 | — |
| block_35 | BlockNode | B35 | 0x504a08 | — |
| block_36 | BlockNode | B36 | 0x504a28 | — |
| block_37 | BlockNode | B37 | 0x504a48 | — |
| block_38 | BlockNode | B38 | 0x504a14 | — |
| block_39 | BlockNode | B39 | 0x504a38 | — |
| block_40 | BlockNode | B40 | 0x504a30 | — |
| block_41 | BlockNode | B41 | 0x504a4c | — |
| block_42 | BlockNode | B42 | 0x504a38 | — |
| stmt_0 | StmtNode | assignment | 0x5048dc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xafef68, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5048e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x5048fc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5048ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000217, 8), (unique, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x5048ec | 3 |
| expr_7 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5048ec | 4 |
| expr_9 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4), (const, 0x35, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5048ec | 5 |
| expr_11 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4), (const, 0x35, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5048ec | 6 |
| expr_13 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5048ec | 7 |
| expr_15 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5048ec | 8 |
| expr_17 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5048ec | 9 |
| expr_19 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5048ec | 10 |
| expr_21 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5048ec | 11 |
| expr_23 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xafef68, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5048ec | 12 |
| expr_25 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000086, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5048ec | 13 |
| expr_27 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5048ec | 14 |
| expr_29 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5048f0 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5048f0 | 16 |
| expr_33 | ExprNode | None (ram, 0x504a38, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5048f4 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5048f8 | 18 |
| expr_37 | ExprNode | None (ram, 0x504904, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5048fc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0xafef68, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x504900 | 20 |
| expr_41 | ExprNode | (unique, 0x3bb00, 4) (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x504900 | 21 |
| expr_43 | ExprNode | (unique, 0x3be00, 4) (unique, 0x3bb00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x504904 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x3be00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x504904 | 23 |
| expr_47 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4), (ram, 0xafef68, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x504904 | 24 |
| expr_49 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x504904 | 25 |
| expr_51 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4), (ram, 0xafef90, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x504904 | 26 |
| expr_53 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x504904 | 27 |
| expr_55 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x504904 | 28 |
| expr_57 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x504904 | 29 |
| expr_59 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x504904 | 30 |
| expr_61 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x504908 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (ram, 0xafef7c, 4), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x50490c | 32 |
| expr_65 | ExprNode | None (ram, 0x504924, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x504918 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000227, 8), (unique, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x504918 | 34 |
| expr_69 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4), (const, 0x51, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x504918 | 35 |
| expr_71 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4), (const, 0x51, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x504918 | 36 |
| expr_73 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x504918 | 37 |
| expr_75 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4), (const, 0x51, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x504918 | 38 |
| expr_77 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4), (const, 0x51, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x504918 | 39 |
| expr_79 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4), (const, 0x51, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x504918 | 40 |
| expr_81 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4), (const, 0x51, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x504918 | 41 |
| expr_83 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4), (const, 0x51, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x504918 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xafef68, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x504918 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x504918 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000011e, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x504918 | 45 |
| expr_91 | ExprNode | (unique, 0x10000227, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x504918 | 46 |
| expr_93 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x50491c | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x50491c | 48 |
| expr_97 | ExprNode | None (ram, 0x50492c, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x504924 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (ram, 0xafef7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x504928 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x504928 | 51 |
| expr_103 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x50492c | 52 |
| expr_105 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x50492c | 53 |
| expr_107 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x50492c | 54 |
| expr_109 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x50492c | 55 |
| expr_111 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x50492c | 56 |
| expr_113 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x50492c | 57 |
| expr_115 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x50492c | 58 |
| expr_117 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x50492c | 59 |
| expr_119 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x50492c | 60 |
| expr_121 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x504930 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (ram, 0xafef90, 4), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x504934 | 62 |
| expr_125 | ExprNode | None (ram, 0x50494c, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | call | 0x504940 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000237, 8), (unique, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x504940 | 64 |
| expr_129 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4), (const, 0x81, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x504940 | 65 |
| expr_131 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4), (const, 0x81, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x504940 | 66 |
| expr_133 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4), (const, 0x81, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x504940 | 67 |
| expr_135 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4), (const, 0x81, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x504940 | 68 |
| expr_137 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4), (const, 0x81, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x504940 | 69 |
| expr_139 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4), (const, 0x81, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x504940 | 70 |
| expr_141 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4), (const, 0x81, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x504940 | 71 |
| expr_143 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4), (const, 0x81, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x504940 | 72 |
| expr_145 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xafef68, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x504940 | 73 |
| expr_147 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100000b6, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_148 | StmtNode | assignment | 0x504940 | 74 |
| expr_149 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000012e, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x504940 | 75 |
| expr_151 | ExprNode | (unique, 0x10000237, 8) (unique, 0x100000be, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x504940 | 76 |
| expr_153 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x504944 | 77 |
| expr_155 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x504944 | 78 |
| expr_157 | ExprNode | None (ram, 0x504958, 1), (unique, 0x31300, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x504944 | 79 |
| expr_159 | ExprNode | (unique, 0x100001c7, 4) (register, 0x40b0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x50494c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (ram, 0xafef90, 4), (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x504954 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x504954 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x504954 | 83 |
| expr_167 | ExprNode | (unique, 0x100001cb, 4) (register, 0x4040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x504954 | 84 |
| expr_169 | ExprNode | (unique, 0x100001cf, 4) (register, 0x40b0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x504958 | 85 |
| expr_171 | ExprNode | (register, 0x40b0, 4) (unique, 0x100001c7, 4), (unique, 0x100001cb, 4), (uniq... | — | — |
| stmt_172 | StmtNode | assignment | 0x504958 | 86 |
| expr_173 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x504958 | 87 |
| expr_175 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x504958 | 88 |
| expr_177 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x504958 | 89 |
| expr_179 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x504958 | 90 |
| expr_181 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x504958 | 91 |
| expr_183 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x504958 | 92 |
| expr_185 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x504958 | 93 |
| expr_187 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x50495c | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (ram, 0xafefa4, 4), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x504960 | 95 |
| expr_191 | ExprNode | None (ram, 0x504978, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | call | 0x50496c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000247, 8), (unique, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x50496c | 97 |
| expr_195 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4), (const, 0x9c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x50496c | 98 |
| expr_197 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4), (const, 0x9c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x50496c | 99 |
| expr_199 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4), (const, 0x9c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x50496c | 100 |
| expr_201 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4), (const, 0x9c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x50496c | 101 |
| expr_203 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4), (const, 0x9c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x50496c | 102 |
| expr_205 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4), (const, 0x9c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x50496c | 103 |
| expr_207 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4), (const, 0x9c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x50496c | 104 |
| expr_209 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4), (const, 0x9c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x50496c | 105 |
| expr_211 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xafef68, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x50496c | 106 |
| expr_213 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x100000c6, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_214 | StmtNode | assignment | 0x50496c | 107 |
| expr_215 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x1000013e, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x50496c | 108 |
| expr_217 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x50496c | 109 |
| expr_219 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4008, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x504970 | 110 |
| expr_221 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x504970 | 111 |
| expr_223 | ExprNode | None (ram, 0x504984, 1), (unique, 0x31300, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x504970 | 112 |
| expr_225 | ExprNode | (unique, 0x100001d3, 4) (register, 0x40b0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x504978 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (ram, 0xafefa4, 4), (const, 0xffffffff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x50497c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x504980 | 115 |
| expr_231 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x504980 | 116 |
| expr_233 | ExprNode | (unique, 0x100001d7, 4) (register, 0x4040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x504980 | 117 |
| expr_235 | ExprNode | (unique, 0x100001db, 4) (register, 0x40b0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x504984 | 118 |
| expr_237 | ExprNode | (register, 0x40b0, 4) (unique, 0x100001d3, 4), (unique, 0x100001d7, 4), (uniq... | — | — |
| stmt_238 | StmtNode | assignment | 0x504984 | 119 |
| expr_239 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x504984 | 120 |
| expr_241 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x504984 | 121 |
| expr_243 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x504984 | 122 |
| expr_245 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x504984 | 123 |
| expr_247 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x504984 | 124 |
| expr_249 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x504984 | 125 |
| expr_251 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x504984 | 126 |
| expr_253 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x504988 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (ram, 0xafefb8, 4), (register, 0x4000, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x50498c | 128 |
| expr_257 | ExprNode | None (ram, 0x5049a4, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | call | 0x504998 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000257, 8), (unique, 0... | — | — |
| stmt_260 | StmtNode | assignment | 0x504998 | 130 |
| expr_261 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4), (const, 0xb7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x504998 | 131 |
| expr_263 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4), (const, 0xb7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x504998 | 132 |
| expr_265 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4), (const, 0xb7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x504998 | 133 |
| expr_267 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4), (const, 0xb7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x504998 | 134 |
| expr_269 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4), (const, 0xb7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x504998 | 135 |
| expr_271 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4), (const, 0xb7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x504998 | 136 |
| expr_273 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4), (const, 0xb7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x504998 | 137 |
| expr_275 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4), (const, 0xb7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x504998 | 138 |
| expr_277 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0xafef68, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x504998 | 139 |
| expr_279 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100000d6, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_280 | StmtNode | assignment | 0x504998 | 140 |
| expr_281 | ExprNode | (unique, 0x100000de, 8) (unique, 0x1000014e, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x504998 | 141 |
| expr_283 | ExprNode | (unique, 0x10000257, 8) (unique, 0x100000de, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x504998 | 142 |
| expr_285 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4008, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x50499c | 143 |
| expr_287 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x50499c | 144 |
| expr_289 | ExprNode | None (ram, 0x5049b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x50499c | 145 |
| expr_291 | ExprNode | (unique, 0x100001df, 4) (register, 0x40b0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5049a4 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (ram, 0xafefb8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x5049ac | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5049ac | 148 |
| expr_297 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5049ac | 149 |
| expr_299 | ExprNode | (unique, 0x100001e3, 4) (register, 0x4040, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5049ac | 150 |
| expr_301 | ExprNode | (unique, 0x100001e7, 4) (register, 0x40b0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5049b0 | 151 |
| expr_303 | ExprNode | (register, 0x40b0, 4) (unique, 0x100001df, 4), (unique, 0x100001e3, 4), (uniq... | — | — |
| stmt_304 | StmtNode | assignment | 0x5049b0 | 152 |
| expr_305 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5049b0 | 153 |
| expr_307 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5049b0 | 154 |
| expr_309 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5049b0 | 155 |
| expr_311 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5049b0 | 156 |
| expr_313 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5049b0 | 157 |
| expr_315 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5049b0 | 158 |
| expr_317 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5049b0 | 159 |
| expr_319 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5049b4 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (ram, 0xafefcc, 4), (register, 0x4000, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x5049b8 | 161 |
| expr_323 | ExprNode | None (ram, 0x5049d0, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | call | 0x5049c4 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000267, 8), (unique, 0... | — | — |
| stmt_326 | StmtNode | assignment | 0x5049c4 | 163 |
| expr_327 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4), (const, 0xd2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5049c4 | 164 |
| expr_329 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4), (const, 0xd2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5049c4 | 165 |
| expr_331 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4), (const, 0xd2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5049c4 | 166 |
| expr_333 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4), (const, 0xd2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5049c4 | 167 |
| expr_335 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4), (const, 0xd2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5049c4 | 168 |
| expr_337 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4), (const, 0xd2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5049c4 | 169 |
| expr_339 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4), (const, 0xd2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5049c4 | 170 |
| expr_341 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4), (const, 0xd2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5049c4 | 171 |
| expr_343 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xafef68, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5049c4 | 172 |
| expr_345 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100000e6, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_346 | StmtNode | assignment | 0x5049c4 | 173 |
| expr_347 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x1000015e, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5049c4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5049c4 | 175 |
| expr_351 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4008, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5049c8 | 176 |
| expr_353 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x5049c8 | 177 |
| expr_355 | ExprNode | None (ram, 0x5049dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5049c8 | 178 |
| expr_357 | ExprNode | (unique, 0x100001eb, 4) (register, 0x40b0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5049d0 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (ram, 0xafefcc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x5049d8 | 180 |
| expr_361 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5049d8 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5049d8 | 182 |
| expr_365 | ExprNode | (unique, 0x100001ef, 4) (register, 0x4040, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5049d8 | 183 |
| expr_367 | ExprNode | (unique, 0x100001f3, 4) (register, 0x40b0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5049dc | 184 |
| expr_369 | ExprNode | (register, 0x40b0, 4) (unique, 0x100001eb, 4), (unique, 0x100001ef, 4), (uniq... | — | — |
| stmt_370 | StmtNode | assignment | 0x5049dc | 185 |
| expr_371 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5049dc | 186 |
| expr_373 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5049dc | 187 |
| expr_375 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5049dc | 188 |
| expr_377 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5049dc | 189 |
| expr_379 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5049dc | 190 |
| expr_381 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5049dc | 191 |
| expr_383 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5049dc | 192 |
| expr_385 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5049e0 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (ram, 0xafefe0, 4), (register, 0x4000, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x5049e4 | 194 |
| expr_389 | ExprNode | None (ram, 0x5049fc, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | call | 0x5049f0 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000277, 8), (unique, 0... | — | — |
| stmt_392 | StmtNode | assignment | 0x5049f0 | 196 |
| expr_393 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4), (const, 0xed, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5049f0 | 197 |
| expr_395 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4), (const, 0xed, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5049f0 | 198 |
| expr_397 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4), (const, 0xed, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5049f0 | 199 |
| expr_399 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4), (const, 0xed, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5049f0 | 200 |
| expr_401 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4), (const, 0xed, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5049f0 | 201 |
| expr_403 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4), (const, 0xed, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5049f0 | 202 |
| expr_405 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4), (const, 0xed, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5049f0 | 203 |
| expr_407 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4), (const, 0xed, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5049f0 | 204 |
| expr_409 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0xafef68, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5049f0 | 205 |
| expr_411 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100000f6, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_412 | StmtNode | assignment | 0x5049f0 | 206 |
| expr_413 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000016e, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5049f0 | 207 |
| expr_415 | ExprNode | (unique, 0x10000277, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5049f0 | 208 |
| expr_417 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4008, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5049f4 | 209 |
| expr_419 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x5049f4 | 210 |
| expr_421 | ExprNode | None (ram, 0x504a08, 1), (unique, 0x31300, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x5049f4 | 211 |
| expr_423 | ExprNode | (unique, 0x100001f7, 4) (register, 0x40b0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5049fc | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (ram, 0xafefe0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x504a00 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 4) (const, 0x6, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x504a04 | 214 |
| expr_429 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x504a04 | 215 |
| expr_431 | ExprNode | (unique, 0x100001fb, 4) (register, 0x4040, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x504a04 | 216 |
| expr_433 | ExprNode | (unique, 0x100001ff, 4) (register, 0x40b0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x504a08 | 217 |
| expr_435 | ExprNode | (register, 0x40b0, 4) (unique, 0x100001f7, 4), (unique, 0x100001fb, 4), (uniq... | — | — |
| stmt_436 | StmtNode | assignment | 0x504a08 | 218 |
| expr_437 | ExprNode | (ram, 0xafef68, 4) (ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x504a08 | 219 |
| expr_439 | ExprNode | (ram, 0xafef7c, 4) (ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x504a08 | 220 |
| expr_441 | ExprNode | (ram, 0xafef90, 4) (ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x504a08 | 221 |
| expr_443 | ExprNode | (ram, 0xafefa4, 4) (ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x504a08 | 222 |
| expr_445 | ExprNode | (ram, 0xafefb8, 4) (ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x504a08 | 223 |
| expr_447 | ExprNode | (ram, 0xafefcc, 4) (ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x504a08 | 224 |
| expr_449 | ExprNode | (ram, 0xafefe0, 4) (ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x504a08 | 225 |
| expr_451 | ExprNode | (ram, 0xafeff4, 4) (ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x504a0c | 226 |
| expr_453 | ExprNode | (register, 0x108, 1) (ram, 0xafeff4, 4), (register, 0x4000, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x504a10 | 227 |
| expr_455 | ExprNode | None (ram, 0x504a28, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5048dc | (register, 0x108, 1) = int_equal((ram, 0xafef68, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef68, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x5048e0 | if ((register, 0x108, 1)) goto (ram, 0x5048fc, 1) |  | (ram, 0x5048fc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5048ec | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000217, 8), (unique, 0x1000021f, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000217, 8), (unique, 0x1000021f, 8) | inferred |
| 3 | 0x5048ec | (ram, 0xafef68, 4) = indirect((ram, 0xafef68, 4), (const, 0x35, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (const, 0x35, 4) | inferred |
| 4 | 0x5048ec | (ram, 0xafef7c, 4) = indirect((ram, 0xafef7c, 4), (const, 0x35, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (const, 0x35, 4) | inferred |
| 5 | 0x5048ec | (ram, 0xafef90, 4) = indirect((ram, 0xafef90, 4), (const, 0x35, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (const, 0x35, 4) | inferred |
| 6 | 0x5048ec | (ram, 0xafefa4, 4) = indirect((ram, 0xafefa4, 4), (const, 0x35, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (const, 0x35, 4) | inferred |
| 7 | 0x5048ec | (ram, 0xafefb8, 4) = indirect((ram, 0xafefb8, 4), (const, 0x35, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (const, 0x35, 4) | inferred |
| 8 | 0x5048ec | (ram, 0xafefcc, 4) = indirect((ram, 0xafefcc, 4), (const, 0x35, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (const, 0x35, 4) | inferred |
| 9 | 0x5048ec | (ram, 0xafefe0, 4) = indirect((ram, 0xafefe0, 4), (const, 0x35, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (const, 0x35, 4) | inferred |
| 10 | 0x5048ec | (ram, 0xafeff4, 4) = indirect((ram, 0xafeff4, 4), (const, 0x35, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (const, 0x35, 4) | inferred |
| 11 | 0x5048ec | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xafef68, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xafef68, 8) | inferred |
| 12 | 0x5048ec | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x4, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000086, 8), (const, 0x4, 8) | inferred |
| 13 | 0x5048ec | (unique, 0x10000217, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000008e, 8) | inferred |
| 14 | 0x5048ec | (unique, 0x1000021f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000021f, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x5048f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x5048f0 | if ((unique, 0x31500, 1)) goto (ram, 0x504a38, 1) |  | (ram, 0x504a38, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x5048f4 | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 18 | 0x5048f8 | branch((ram, 0x504904, 1)) |  | (ram, 0x504904, 1) | inferred |
| 19 | 0x5048fc | (register, 0x108, 1) = int_notequal((ram, 0xafef68, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xafef68, 4), (const, 0xffffffff, 4) | inferred |
| 20 | 0x504900 | (unique, 0x3bb00, 4) = int_zext((register, 0x108, 1)) | (unique, 0x3bb00, 4) | (register, 0x108, 1) | inferred |
| 21 | 0x504900 | (unique, 0x3be00, 4) = int_2comp((unique, 0x3bb00, 4)) | (unique, 0x3be00, 4) | (unique, 0x3bb00, 4) | inferred |
| 22 | 0x504904 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x3be00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x3be00, 4) | inferred |
| 23 | 0x504904 | (ram, 0xafef68, 4) = phi((ram, 0xafef68, 4), (ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (ram, 0xafef68, 4) | inferred |
| 24 | 0x504904 | (ram, 0xafef7c, 4) = phi((ram, 0xafef7c, 4), (ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | inferred |
| 25 | 0x504904 | (ram, 0xafef90, 4) = phi((ram, 0xafef90, 4), (ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (ram, 0xafef90, 4) | inferred |
| 26 | 0x504904 | (ram, 0xafefa4, 4) = phi((ram, 0xafefa4, 4), (ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | inferred |
| 27 | 0x504904 | (ram, 0xafefb8, 4) = phi((ram, 0xafefb8, 4), (ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | inferred |
| 28 | 0x504904 | (ram, 0xafefcc, 4) = phi((ram, 0xafefcc, 4), (ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | inferred |
| 29 | 0x504904 | (ram, 0xafefe0, 4) = phi((ram, 0xafefe0, 4), (ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | inferred |
| 30 | 0x504904 | (ram, 0xafeff4, 4) = phi((ram, 0xafeff4, 4), (ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | inferred |
| 31 | 0x504908 | (register, 0x108, 1) = int_equal((ram, 0xafef7c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef7c, 4), (register, 0x4000, 4) | inferred |
| 32 | 0x50490c | if ((register, 0x108, 1)) goto (ram, 0x504924, 1) |  | (ram, 0x504924, 1), (register, 0x108, 1) | inferred |
| 33 | 0x504918 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000227, 8), (unique, 0x1000022f, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000227, 8), (unique, 0x1000022f, 8) | inferred |
| 34 | 0x504918 | (ram, 0xafef68, 4) = indirect((ram, 0xafef68, 4), (const, 0x51, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (const, 0x51, 4) | inferred |
| 35 | 0x504918 | (ram, 0xafef7c, 4) = indirect((ram, 0xafef7c, 4), (const, 0x51, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (const, 0x51, 4) | inferred |
| 36 | 0x504918 | (ram, 0xafef90, 4) = indirect((ram, 0xafef90, 4), (const, 0x51, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (const, 0x51, 4) | inferred |
| 37 | 0x504918 | (ram, 0xafefa4, 4) = indirect((ram, 0xafefa4, 4), (const, 0x51, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (const, 0x51, 4) | inferred |
| 38 | 0x504918 | (ram, 0xafefb8, 4) = indirect((ram, 0xafefb8, 4), (const, 0x51, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (const, 0x51, 4) | inferred |
| 39 | 0x504918 | (ram, 0xafefcc, 4) = indirect((ram, 0xafefcc, 4), (const, 0x51, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (const, 0x51, 4) | inferred |
| 40 | 0x504918 | (ram, 0xafefe0, 4) = indirect((ram, 0xafefe0, 4), (const, 0x51, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (const, 0x51, 4) | inferred |
| 41 | 0x504918 | (ram, 0xafeff4, 4) = indirect((ram, 0xafeff4, 4), (const, 0x51, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (const, 0x51, 4) | inferred |
| 42 | 0x504918 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xafef68, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xafef68, 8) | inferred |
| 43 | 0x504918 | (unique, 0x1000011e, 8) = ptradd((unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 44 | 0x504918 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x4, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000011e, 8), (const, 0x4, 8) | inferred |
| 45 | 0x504918 | (unique, 0x10000227, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0x10000227, 8) | (unique, 0x100000ae, 8) | inferred |
| 46 | 0x504918 | (unique, 0x1000022f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000022f, 8) | (register, 0x4008, 8) | inferred |
| 47 | 0x50491c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x50491c | if ((unique, 0x31300, 1)) goto (ram, 0x50492c, 1) |  | (ram, 0x50492c, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x504924 | (register, 0x108, 1) = int_equal((ram, 0xafef7c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xafef7c, 4), (const, 0xffffffff, 4) | inferred |
| 50 | 0x504928 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x504928 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 52 | 0x50492c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x3c500, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x3c500, 4) | inferred |
| 53 | 0x50492c | (ram, 0xafef68, 4) = phi((ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4) | inferred |
| 54 | 0x50492c | (ram, 0xafef7c, 4) = phi((ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | inferred |
| 55 | 0x50492c | (ram, 0xafef90, 4) = phi((ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4) | inferred |
| 56 | 0x50492c | (ram, 0xafefa4, 4) = phi((ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | inferred |
| 57 | 0x50492c | (ram, 0xafefb8, 4) = phi((ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | inferred |
| 58 | 0x50492c | (ram, 0xafefcc, 4) = phi((ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | inferred |
| 59 | 0x50492c | (ram, 0xafefe0, 4) = phi((ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | inferred |
| 60 | 0x50492c | (ram, 0xafeff4, 4) = phi((ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | inferred |
| 61 | 0x504930 | (register, 0x108, 1) = int_equal((ram, 0xafef90, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef90, 4), (register, 0x4000, 4) | inferred |
| 62 | 0x504934 | if ((register, 0x108, 1)) goto (ram, 0x50494c, 1) |  | (ram, 0x50494c, 1), (register, 0x108, 1) | inferred |
| 63 | 0x504940 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000237, 8), (unique, 0x1000023f, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000237, 8), (unique, 0x1000023f, 8) | inferred |
| 64 | 0x504940 | (ram, 0xafef68, 4) = indirect((ram, 0xafef68, 4), (const, 0x81, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (const, 0x81, 4) | inferred |
| 65 | 0x504940 | (ram, 0xafef7c, 4) = indirect((ram, 0xafef7c, 4), (const, 0x81, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (const, 0x81, 4) | inferred |
| 66 | 0x504940 | (ram, 0xafef90, 4) = indirect((ram, 0xafef90, 4), (const, 0x81, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (const, 0x81, 4) | inferred |
| 67 | 0x504940 | (ram, 0xafefa4, 4) = indirect((ram, 0xafefa4, 4), (const, 0x81, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (const, 0x81, 4) | inferred |
| 68 | 0x504940 | (ram, 0xafefb8, 4) = indirect((ram, 0xafefb8, 4), (const, 0x81, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (const, 0x81, 4) | inferred |
| 69 | 0x504940 | (ram, 0xafefcc, 4) = indirect((ram, 0xafefcc, 4), (const, 0x81, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (const, 0x81, 4) | inferred |
| 70 | 0x504940 | (ram, 0xafefe0, 4) = indirect((ram, 0xafefe0, 4), (const, 0x81, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (const, 0x81, 4) | inferred |
| 71 | 0x504940 | (ram, 0xafeff4, 4) = indirect((ram, 0xafeff4, 4), (const, 0x81, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (const, 0x81, 4) | inferred |
| 72 | 0x504940 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xafef68, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xafef68, 8) | inferred |
| 73 | 0x504940 | (unique, 0x1000012e, 8) = ptradd((unique, 0x100000b6, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100000b6, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 74 | 0x504940 | (unique, 0x100000be, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x4, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000012e, 8), (const, 0x4, 8) | inferred |
| 75 | 0x504940 | (unique, 0x10000237, 8) = cast((unique, 0x100000be, 8)) | (unique, 0x10000237, 8) | (unique, 0x100000be, 8) | inferred |
| 76 | 0x504940 | (unique, 0x1000023f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000023f, 8) | (register, 0x4008, 8) | inferred |
| 77 | 0x504944 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 78 | 0x504944 | if ((unique, 0x31300, 1)) goto (ram, 0x504958, 1) |  | (ram, 0x504958, 1), (unique, 0x31300, 1) | inferred |
| 79 | 0x504944 | (unique, 0x100001c7, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100001c7, 4) | (register, 0x40b0, 4) | inferred |
| 80 | 0x50494c | (register, 0x108, 1) = int_notequal((ram, 0xafef90, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xafef90, 4), (const, 0xffffffff, 4) | inferred |
| 81 | 0x504954 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x504954 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 83 | 0x504954 | (unique, 0x100001cb, 4) = copy((register, 0x4040, 4)) | (unique, 0x100001cb, 4) | (register, 0x4040, 4) | inferred |
| 84 | 0x504954 | (unique, 0x100001cf, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100001cf, 4) | (register, 0x40b0, 4) | inferred |
| 85 | 0x504958 | (register, 0x40b0, 4) = phi((unique, 0x100001c7, 4), (unique, 0x100001cb, 4), (unique, 0x100001cf, 4)) | (register, 0x40b0, 4) | (unique, 0x100001c7, 4), (unique, 0x100001cb, 4), (unique, 0x100001... | inferred |
| 86 | 0x504958 | (ram, 0xafef68, 4) = phi((ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4) | inferred |
| 87 | 0x504958 | (ram, 0xafef7c, 4) = phi((ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | inferred |
| 88 | 0x504958 | (ram, 0xafef90, 4) = phi((ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4) | inferred |
| 89 | 0x504958 | (ram, 0xafefa4, 4) = phi((ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | inferred |
| 90 | 0x504958 | (ram, 0xafefb8, 4) = phi((ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | inferred |
| 91 | 0x504958 | (ram, 0xafefcc, 4) = phi((ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | inferred |
| 92 | 0x504958 | (ram, 0xafefe0, 4) = phi((ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | inferred |
| 93 | 0x504958 | (ram, 0xafeff4, 4) = phi((ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | inferred |
| 94 | 0x50495c | (register, 0x108, 1) = int_equal((ram, 0xafefa4, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafefa4, 4), (register, 0x4000, 4) | inferred |
| 95 | 0x504960 | if ((register, 0x108, 1)) goto (ram, 0x504978, 1) |  | (ram, 0x504978, 1), (register, 0x108, 1) | inferred |
| 96 | 0x50496c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000247, 8), (unique, 0x1000024f, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000247, 8), (unique, 0x1000024f, 8) | inferred |
| 97 | 0x50496c | (ram, 0xafef68, 4) = indirect((ram, 0xafef68, 4), (const, 0x9c, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (const, 0x9c, 4) | inferred |
| 98 | 0x50496c | (ram, 0xafef7c, 4) = indirect((ram, 0xafef7c, 4), (const, 0x9c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (const, 0x9c, 4) | inferred |
| 99 | 0x50496c | (ram, 0xafef90, 4) = indirect((ram, 0xafef90, 4), (const, 0x9c, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (const, 0x9c, 4) | inferred |
| 100 | 0x50496c | (ram, 0xafefa4, 4) = indirect((ram, 0xafefa4, 4), (const, 0x9c, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (const, 0x9c, 4) | inferred |
| 101 | 0x50496c | (ram, 0xafefb8, 4) = indirect((ram, 0xafefb8, 4), (const, 0x9c, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (const, 0x9c, 4) | inferred |
| 102 | 0x50496c | (ram, 0xafefcc, 4) = indirect((ram, 0xafefcc, 4), (const, 0x9c, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (const, 0x9c, 4) | inferred |
| 103 | 0x50496c | (ram, 0xafefe0, 4) = indirect((ram, 0xafefe0, 4), (const, 0x9c, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (const, 0x9c, 4) | inferred |
| 104 | 0x50496c | (ram, 0xafeff4, 4) = indirect((ram, 0xafeff4, 4), (const, 0x9c, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (const, 0x9c, 4) | inferred |
| 105 | 0x50496c | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xafef68, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xafef68, 8) | inferred |
| 106 | 0x50496c | (unique, 0x1000013e, 8) = ptradd((unique, 0x100000c6, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x1000013e, 8) | (unique, 0x100000c6, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 107 | 0x50496c | (unique, 0x100000ce, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x4, 8)) | (unique, 0x100000ce, 8) | (unique, 0x1000013e, 8), (const, 0x4, 8) | inferred |
| 108 | 0x50496c | (unique, 0x10000247, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x10000247, 8) | (unique, 0x100000ce, 8) | inferred |
| 109 | 0x50496c | (unique, 0x1000024f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000024f, 8) | (register, 0x4008, 8) | inferred |
| 110 | 0x504970 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 111 | 0x504970 | if ((unique, 0x31300, 1)) goto (ram, 0x504984, 1) |  | (ram, 0x504984, 1), (unique, 0x31300, 1) | inferred |
| 112 | 0x504970 | (unique, 0x100001d3, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100001d3, 4) | (register, 0x40b0, 4) | inferred |
| 113 | 0x504978 | (register, 0x108, 1) = int_notequal((ram, 0xafefa4, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xafefa4, 4), (const, 0xffffffff, 4) | inferred |
| 114 | 0x50497c | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 115 | 0x504980 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 116 | 0x504980 | (unique, 0x100001d7, 4) = copy((register, 0x4040, 4)) | (unique, 0x100001d7, 4) | (register, 0x4040, 4) | inferred |
| 117 | 0x504980 | (unique, 0x100001db, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100001db, 4) | (register, 0x40b0, 4) | inferred |
| 118 | 0x504984 | (register, 0x40b0, 4) = phi((unique, 0x100001d3, 4), (unique, 0x100001d7, 4), (unique, 0x100001db, 4)) | (register, 0x40b0, 4) | (unique, 0x100001d3, 4), (unique, 0x100001d7, 4), (unique, 0x100001... | inferred |
| 119 | 0x504984 | (ram, 0xafef68, 4) = phi((ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4) | inferred |
| 120 | 0x504984 | (ram, 0xafef7c, 4) = phi((ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | inferred |
| 121 | 0x504984 | (ram, 0xafef90, 4) = phi((ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4) | inferred |
| 122 | 0x504984 | (ram, 0xafefa4, 4) = phi((ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | inferred |
| 123 | 0x504984 | (ram, 0xafefb8, 4) = phi((ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | inferred |
| 124 | 0x504984 | (ram, 0xafefcc, 4) = phi((ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | inferred |
| 125 | 0x504984 | (ram, 0xafefe0, 4) = phi((ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | inferred |
| 126 | 0x504984 | (ram, 0xafeff4, 4) = phi((ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | inferred |
| 127 | 0x504988 | (register, 0x108, 1) = int_equal((ram, 0xafefb8, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafefb8, 4), (register, 0x4000, 4) | inferred |
| 128 | 0x50498c | if ((register, 0x108, 1)) goto (ram, 0x5049a4, 1) |  | (ram, 0x5049a4, 1), (register, 0x108, 1) | inferred |
| 129 | 0x504998 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000257, 8), (unique, 0x1000025f, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000257, 8), (unique, 0x1000025f, 8) | inferred |
| 130 | 0x504998 | (ram, 0xafef68, 4) = indirect((ram, 0xafef68, 4), (const, 0xb7, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (const, 0xb7, 4) | inferred |
| 131 | 0x504998 | (ram, 0xafef7c, 4) = indirect((ram, 0xafef7c, 4), (const, 0xb7, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (const, 0xb7, 4) | inferred |
| 132 | 0x504998 | (ram, 0xafef90, 4) = indirect((ram, 0xafef90, 4), (const, 0xb7, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (const, 0xb7, 4) | inferred |
| 133 | 0x504998 | (ram, 0xafefa4, 4) = indirect((ram, 0xafefa4, 4), (const, 0xb7, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (const, 0xb7, 4) | inferred |
| 134 | 0x504998 | (ram, 0xafefb8, 4) = indirect((ram, 0xafefb8, 4), (const, 0xb7, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (const, 0xb7, 4) | inferred |
| 135 | 0x504998 | (ram, 0xafefcc, 4) = indirect((ram, 0xafefcc, 4), (const, 0xb7, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (const, 0xb7, 4) | inferred |
| 136 | 0x504998 | (ram, 0xafefe0, 4) = indirect((ram, 0xafefe0, 4), (const, 0xb7, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (const, 0xb7, 4) | inferred |
| 137 | 0x504998 | (ram, 0xafeff4, 4) = indirect((ram, 0xafeff4, 4), (const, 0xb7, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (const, 0xb7, 4) | inferred |
| 138 | 0x504998 | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0xafef68, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0xafef68, 8) | inferred |
| 139 | 0x504998 | (unique, 0x1000014e, 8) = ptradd((unique, 0x100000d6, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100000d6, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 140 | 0x504998 | (unique, 0x100000de, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x4, 8)) | (unique, 0x100000de, 8) | (unique, 0x1000014e, 8), (const, 0x4, 8) | inferred |
| 141 | 0x504998 | (unique, 0x10000257, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x10000257, 8) | (unique, 0x100000de, 8) | inferred |
| 142 | 0x504998 | (unique, 0x1000025f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000025f, 8) | (register, 0x4008, 8) | inferred |
| 143 | 0x50499c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 144 | 0x50499c | if ((unique, 0x31300, 1)) goto (ram, 0x5049b0, 1) |  | (ram, 0x5049b0, 1), (unique, 0x31300, 1) | inferred |
| 145 | 0x50499c | (unique, 0x100001df, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100001df, 4) | (register, 0x40b0, 4) | inferred |
| 146 | 0x5049a4 | (register, 0x108, 1) = int_notequal((ram, 0xafefb8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xafefb8, 4), (const, 0xffffffff, 4) | inferred |
| 147 | 0x5049ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 148 | 0x5049ac | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 149 | 0x5049ac | (unique, 0x100001e3, 4) = copy((register, 0x4040, 4)) | (unique, 0x100001e3, 4) | (register, 0x4040, 4) | inferred |
| 150 | 0x5049ac | (unique, 0x100001e7, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100001e7, 4) | (register, 0x40b0, 4) | inferred |
| 151 | 0x5049b0 | (register, 0x40b0, 4) = phi((unique, 0x100001df, 4), (unique, 0x100001e3, 4), (unique, 0x100001e7, 4)) | (register, 0x40b0, 4) | (unique, 0x100001df, 4), (unique, 0x100001e3, 4), (unique, 0x100001... | inferred |
| 152 | 0x5049b0 | (ram, 0xafef68, 4) = phi((ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4) | inferred |
| 153 | 0x5049b0 | (ram, 0xafef7c, 4) = phi((ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | inferred |
| 154 | 0x5049b0 | (ram, 0xafef90, 4) = phi((ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4) | inferred |
| 155 | 0x5049b0 | (ram, 0xafefa4, 4) = phi((ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | inferred |
| 156 | 0x5049b0 | (ram, 0xafefb8, 4) = phi((ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | inferred |
| 157 | 0x5049b0 | (ram, 0xafefcc, 4) = phi((ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | inferred |
| 158 | 0x5049b0 | (ram, 0xafefe0, 4) = phi((ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | inferred |
| 159 | 0x5049b0 | (ram, 0xafeff4, 4) = phi((ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | inferred |
| 160 | 0x5049b4 | (register, 0x108, 1) = int_equal((ram, 0xafefcc, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafefcc, 4), (register, 0x4000, 4) | inferred |
| 161 | 0x5049b8 | if ((register, 0x108, 1)) goto (ram, 0x5049d0, 1) |  | (ram, 0x5049d0, 1), (register, 0x108, 1) | inferred |
| 162 | 0x5049c4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000267, 8), (unique, 0x1000026f, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000267, 8), (unique, 0x1000026f, 8) | inferred |
| 163 | 0x5049c4 | (ram, 0xafef68, 4) = indirect((ram, 0xafef68, 4), (const, 0xd2, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (const, 0xd2, 4) | inferred |
| 164 | 0x5049c4 | (ram, 0xafef7c, 4) = indirect((ram, 0xafef7c, 4), (const, 0xd2, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (const, 0xd2, 4) | inferred |
| 165 | 0x5049c4 | (ram, 0xafef90, 4) = indirect((ram, 0xafef90, 4), (const, 0xd2, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (const, 0xd2, 4) | inferred |
| 166 | 0x5049c4 | (ram, 0xafefa4, 4) = indirect((ram, 0xafefa4, 4), (const, 0xd2, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (const, 0xd2, 4) | inferred |
| 167 | 0x5049c4 | (ram, 0xafefb8, 4) = indirect((ram, 0xafefb8, 4), (const, 0xd2, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (const, 0xd2, 4) | inferred |
| 168 | 0x5049c4 | (ram, 0xafefcc, 4) = indirect((ram, 0xafefcc, 4), (const, 0xd2, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (const, 0xd2, 4) | inferred |
| 169 | 0x5049c4 | (ram, 0xafefe0, 4) = indirect((ram, 0xafefe0, 4), (const, 0xd2, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (const, 0xd2, 4) | inferred |
| 170 | 0x5049c4 | (ram, 0xafeff4, 4) = indirect((ram, 0xafeff4, 4), (const, 0xd2, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (const, 0xd2, 4) | inferred |
| 171 | 0x5049c4 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xafef68, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xafef68, 8) | inferred |
| 172 | 0x5049c4 | (unique, 0x1000015e, 8) = ptradd((unique, 0x100000e6, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x1000015e, 8) | (unique, 0x100000e6, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 173 | 0x5049c4 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x4, 8)) | (unique, 0x100000ee, 8) | (unique, 0x1000015e, 8), (const, 0x4, 8) | inferred |
| 174 | 0x5049c4 | (unique, 0x10000267, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0x10000267, 8) | (unique, 0x100000ee, 8) | inferred |
| 175 | 0x5049c4 | (unique, 0x1000026f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000026f, 8) | (register, 0x4008, 8) | inferred |
| 176 | 0x5049c8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 177 | 0x5049c8 | if ((unique, 0x31300, 1)) goto (ram, 0x5049dc, 1) |  | (ram, 0x5049dc, 1), (unique, 0x31300, 1) | inferred |
| 178 | 0x5049c8 | (unique, 0x100001eb, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100001eb, 4) | (register, 0x40b0, 4) | inferred |
| 179 | 0x5049d0 | (register, 0x108, 1) = int_notequal((ram, 0xafefcc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xafefcc, 4), (const, 0xffffffff, 4) | inferred |
| 180 | 0x5049d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 181 | 0x5049d8 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 182 | 0x5049d8 | (unique, 0x100001ef, 4) = copy((register, 0x4040, 4)) | (unique, 0x100001ef, 4) | (register, 0x4040, 4) | inferred |
| 183 | 0x5049d8 | (unique, 0x100001f3, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100001f3, 4) | (register, 0x40b0, 4) | inferred |
| 184 | 0x5049dc | (register, 0x40b0, 4) = phi((unique, 0x100001eb, 4), (unique, 0x100001ef, 4), (unique, 0x100001f3, 4)) | (register, 0x40b0, 4) | (unique, 0x100001eb, 4), (unique, 0x100001ef, 4), (unique, 0x100001... | inferred |
| 185 | 0x5049dc | (ram, 0xafef68, 4) = phi((ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4) | inferred |
| 186 | 0x5049dc | (ram, 0xafef7c, 4) = phi((ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | inferred |
| 187 | 0x5049dc | (ram, 0xafef90, 4) = phi((ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4) | inferred |
| 188 | 0x5049dc | (ram, 0xafefa4, 4) = phi((ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | inferred |
| 189 | 0x5049dc | (ram, 0xafefb8, 4) = phi((ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | inferred |
| 190 | 0x5049dc | (ram, 0xafefcc, 4) = phi((ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | inferred |
| 191 | 0x5049dc | (ram, 0xafefe0, 4) = phi((ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | inferred |
| 192 | 0x5049dc | (ram, 0xafeff4, 4) = phi((ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | inferred |
| 193 | 0x5049e0 | (register, 0x108, 1) = int_equal((ram, 0xafefe0, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafefe0, 4), (register, 0x4000, 4) | inferred |
| 194 | 0x5049e4 | if ((register, 0x108, 1)) goto (ram, 0x5049fc, 1) |  | (ram, 0x5049fc, 1), (register, 0x108, 1) | inferred |
| 195 | 0x5049f0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000277, 8), (unique, 0x1000027f, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000277, 8), (unique, 0x1000027f, 8) | inferred |
| 196 | 0x5049f0 | (ram, 0xafef68, 4) = indirect((ram, 0xafef68, 4), (const, 0xed, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (const, 0xed, 4) | inferred |
| 197 | 0x5049f0 | (ram, 0xafef7c, 4) = indirect((ram, 0xafef7c, 4), (const, 0xed, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (const, 0xed, 4) | inferred |
| 198 | 0x5049f0 | (ram, 0xafef90, 4) = indirect((ram, 0xafef90, 4), (const, 0xed, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (const, 0xed, 4) | inferred |
| 199 | 0x5049f0 | (ram, 0xafefa4, 4) = indirect((ram, 0xafefa4, 4), (const, 0xed, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (const, 0xed, 4) | inferred |
| 200 | 0x5049f0 | (ram, 0xafefb8, 4) = indirect((ram, 0xafefb8, 4), (const, 0xed, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (const, 0xed, 4) | inferred |
| 201 | 0x5049f0 | (ram, 0xafefcc, 4) = indirect((ram, 0xafefcc, 4), (const, 0xed, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (const, 0xed, 4) | inferred |
| 202 | 0x5049f0 | (ram, 0xafefe0, 4) = indirect((ram, 0xafefe0, 4), (const, 0xed, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (const, 0xed, 4) | inferred |
| 203 | 0x5049f0 | (ram, 0xafeff4, 4) = indirect((ram, 0xafeff4, 4), (const, 0xed, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (const, 0xed, 4) | inferred |
| 204 | 0x5049f0 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0xafef68, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0xafef68, 8) | inferred |
| 205 | 0x5049f0 | (unique, 0x1000016e, 8) = ptradd((unique, 0x100000f6, 8), (const, 0x6, 8), (const, 0x14, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100000f6, 8), (const, 0x6, 8), (const, 0x14, 8) | inferred |
| 206 | 0x5049f0 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x4, 8)) | (unique, 0x100000fe, 8) | (unique, 0x1000016e, 8), (const, 0x4, 8) | inferred |
| 207 | 0x5049f0 | (unique, 0x10000277, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x10000277, 8) | (unique, 0x100000fe, 8) | inferred |
| 208 | 0x5049f0 | (unique, 0x1000027f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000027f, 8) | (register, 0x4008, 8) | inferred |
| 209 | 0x5049f4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 210 | 0x5049f4 | if ((unique, 0x31300, 1)) goto (ram, 0x504a08, 1) |  | (ram, 0x504a08, 1), (unique, 0x31300, 1) | inferred |
| 211 | 0x5049f4 | (unique, 0x100001f7, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100001f7, 4) | (register, 0x40b0, 4) | inferred |
| 212 | 0x5049fc | (register, 0x108, 1) = int_notequal((ram, 0xafefe0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xafefe0, 4), (const, 0xffffffff, 4) | inferred |
| 213 | 0x504a00 | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 214 | 0x504a04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 215 | 0x504a04 | (unique, 0x100001fb, 4) = copy((register, 0x4040, 4)) | (unique, 0x100001fb, 4) | (register, 0x4040, 4) | inferred |
| 216 | 0x504a04 | (unique, 0x100001ff, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100001ff, 4) | (register, 0x40b0, 4) | inferred |
| 217 | 0x504a08 | (register, 0x40b0, 4) = phi((unique, 0x100001f7, 4), (unique, 0x100001fb, 4), (unique, 0x100001ff, 4)) | (register, 0x40b0, 4) | (unique, 0x100001f7, 4), (unique, 0x100001fb, 4), (unique, 0x100001... | inferred |
| 218 | 0x504a08 | (ram, 0xafef68, 4) = phi((ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4) | inferred |
| 219 | 0x504a08 | (ram, 0xafef7c, 4) = phi((ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | inferred |
| 220 | 0x504a08 | (ram, 0xafef90, 4) = phi((ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4) | inferred |
| 221 | 0x504a08 | (ram, 0xafefa4, 4) = phi((ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | inferred |
| 222 | 0x504a08 | (ram, 0xafefb8, 4) = phi((ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | inferred |
| 223 | 0x504a08 | (ram, 0xafefcc, 4) = phi((ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | inferred |
| 224 | 0x504a08 | (ram, 0xafefe0, 4) = phi((ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | inferred |
| 225 | 0x504a08 | (ram, 0xafeff4, 4) = phi((ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | inferred |
| 226 | 0x504a0c | (register, 0x108, 1) = int_equal((ram, 0xafeff4, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafeff4, 4), (register, 0x4000, 4) | inferred |
| 227 | 0x504a10 | if ((register, 0x108, 1)) goto (ram, 0x504a28, 1) |  | (ram, 0x504a28, 1), (register, 0x108, 1) | inferred |
| 228 | 0x504a1c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000287, 8), (unique, 0x1000028f, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000287, 8), (unique, 0x1000028f, 8) | inferred |
| 229 | 0x504a1c | (ram, 0xafef68, 4) = indirect((ram, 0xafef68, 4), (const, 0x108, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (const, 0x108, 4) | inferred |
| 230 | 0x504a1c | (ram, 0xafef7c, 4) = indirect((ram, 0xafef7c, 4), (const, 0x108, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (const, 0x108, 4) | inferred |
| 231 | 0x504a1c | (ram, 0xafef90, 4) = indirect((ram, 0xafef90, 4), (const, 0x108, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (const, 0x108, 4) | inferred |
| 232 | 0x504a1c | (ram, 0xafefa4, 4) = indirect((ram, 0xafefa4, 4), (const, 0x108, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (const, 0x108, 4) | inferred |
| 233 | 0x504a1c | (ram, 0xafefb8, 4) = indirect((ram, 0xafefb8, 4), (const, 0x108, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (const, 0x108, 4) | inferred |
| 234 | 0x504a1c | (ram, 0xafefcc, 4) = indirect((ram, 0xafefcc, 4), (const, 0x108, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (const, 0x108, 4) | inferred |
| 235 | 0x504a1c | (ram, 0xafefe0, 4) = indirect((ram, 0xafefe0, 4), (const, 0x108, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (const, 0x108, 4) | inferred |
| 236 | 0x504a1c | (ram, 0xafeff4, 4) = indirect((ram, 0xafeff4, 4), (const, 0x108, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (const, 0x108, 4) | inferred |
| 237 | 0x504a1c | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0xafef68, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0xafef68, 8) | inferred |
| 238 | 0x504a1c | (unique, 0x1000017e, 8) = ptradd((unique, 0x10000106, 8), (const, 0x7, 8), (const, 0x14, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000106, 8), (const, 0x7, 8), (const, 0x14, 8) | inferred |
| 239 | 0x504a1c | (unique, 0x1000010e, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x4, 8)) | (unique, 0x1000010e, 8) | (unique, 0x1000017e, 8), (const, 0x4, 8) | inferred |
| 240 | 0x504a1c | (unique, 0x10000287, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0x10000287, 8) | (unique, 0x1000010e, 8) | inferred |
| 241 | 0x504a1c | (unique, 0x1000028f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000028f, 8) | (register, 0x4008, 8) | inferred |
| 242 | 0x504a20 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 243 | 0x504a20 | if ((unique, 0x31300, 1)) goto (ram, 0x504a30, 1) |  | (ram, 0x504a30, 1), (unique, 0x31300, 1) | inferred |
| 244 | 0x504a28 | (register, 0x108, 1) = int_equal((ram, 0xafeff4, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xafeff4, 4), (const, 0xffffffff, 4) | inferred |
| 245 | 0x504a2c | if ((register, 0x108, 1)) goto (ram, 0x504a48, 1) |  | (ram, 0x504a48, 1), (register, 0x108, 1) | inferred |
| 246 | 0x504a30 | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | inferred |
| 247 | 0x504a30 | (ram, 0xafef68, 4) = phi((ram, 0xafef68, 4), (ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (ram, 0xafef68, 4) | inferred |
| 248 | 0x504a30 | (ram, 0xafef7c, 4) = phi((ram, 0xafef7c, 4), (ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | inferred |
| 249 | 0x504a30 | (ram, 0xafef90, 4) = phi((ram, 0xafef90, 4), (ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (ram, 0xafef90, 4) | inferred |
| 250 | 0x504a30 | (ram, 0xafefa4, 4) = phi((ram, 0xafefa4, 4), (ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | inferred |
| 251 | 0x504a30 | (ram, 0xafefb8, 4) = phi((ram, 0xafefb8, 4), (ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | inferred |
| 252 | 0x504a30 | (ram, 0xafefcc, 4) = phi((ram, 0xafefcc, 4), (ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | inferred |
| 253 | 0x504a30 | (ram, 0xafefe0, 4) = phi((ram, 0xafefe0, 4), (ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | inferred |
| 254 | 0x504a30 | (ram, 0xafeff4, 4) = phi((ram, 0xafeff4, 4), (ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | inferred |
| 255 | 0x504a34 | if ((register, 0x108, 1)) goto (ram, 0x504a4c, 1) |  | (ram, 0x504a4c, 1), (register, 0x108, 1) | inferred |
| 256 | 0x504a38 | (ram, 0xafef68, 4) = copy((ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4) | inferred |
| 257 | 0x504a38 | (ram, 0xafef7c, 4) = copy((ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4) | inferred |
| 258 | 0x504a38 | (ram, 0xafef90, 4) = copy((ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4) | inferred |
| 259 | 0x504a38 | (ram, 0xafefa4, 4) = copy((ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4) | inferred |
| 260 | 0x504a38 | (ram, 0xafefb8, 4) = copy((ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4) | inferred |
| 261 | 0x504a38 | (ram, 0xafefcc, 4) = copy((ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4) | inferred |
| 262 | 0x504a38 | (ram, 0xafefe0, 4) = copy((ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4) | inferred |
| 263 | 0x504a38 | (ram, 0xafeff4, 4) = copy((ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4) | inferred |
| 264 | 0x504a44 | return  |  | (const, 0x0, 8) | inferred |
| 265 | 0x504a44 | (ram, 0xafef68, 4) = copy((ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4) | inferred |
| 266 | 0x504a44 | (ram, 0xafef7c, 4) = copy((ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4) | inferred |
| 267 | 0x504a44 | (ram, 0xafef90, 4) = copy((ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4) | inferred |
| 268 | 0x504a44 | (ram, 0xafefa4, 4) = copy((ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4) | inferred |
| 269 | 0x504a44 | (ram, 0xafefb8, 4) = copy((ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4) | inferred |
| 270 | 0x504a44 | (ram, 0xafefcc, 4) = copy((ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4) | inferred |
| 271 | 0x504a44 | (ram, 0xafefe0, 4) = copy((ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4) | inferred |
| 272 | 0x504a44 | (ram, 0xafeff4, 4) = copy((ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4) | inferred |
| 273 | 0x504a44 | (ram, 0xafef68, 4) = copy((ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4) | inferred |
| 274 | 0x504a44 | (ram, 0xafef7c, 4) = copy((ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4) | inferred |
| 275 | 0x504a44 | (ram, 0xafef90, 4) = copy((ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4) | inferred |
| 276 | 0x504a44 | (ram, 0xafefa4, 4) = copy((ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4) | inferred |
| 277 | 0x504a44 | (ram, 0xafefb8, 4) = copy((ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4) | inferred |
| 278 | 0x504a44 | (ram, 0xafefcc, 4) = copy((ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4) | inferred |
| 279 | 0x504a44 | (ram, 0xafefe0, 4) = copy((ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4) | inferred |
| 280 | 0x504a44 | (ram, 0xafeff4, 4) = copy((ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4) | inferred |
| 281 | 0x504a44 | return  |  | (const, 0x0, 8) | inferred |
| 282 | 0x504a44 | (ram, 0xafef68, 4) = copy((ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4) | inferred |
| 283 | 0x504a44 | (ram, 0xafef7c, 4) = copy((ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4) | inferred |
| 284 | 0x504a44 | (ram, 0xafef90, 4) = copy((ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4) | inferred |
| 285 | 0x504a44 | (ram, 0xafefa4, 4) = copy((ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4) | inferred |
| 286 | 0x504a44 | (ram, 0xafefb8, 4) = copy((ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4) | inferred |
| 287 | 0x504a44 | (ram, 0xafefcc, 4) = copy((ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4) | inferred |
| 288 | 0x504a44 | (ram, 0xafefe0, 4) = copy((ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4) | inferred |
| 289 | 0x504a44 | (ram, 0xafeff4, 4) = copy((ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4) | inferred |
| 290 | 0x504a44 | return  |  | (const, 0x0, 8) | inferred |
| 291 | 0x504a44 | (ram, 0xafef68, 4) = copy((ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4) | inferred |
| 292 | 0x504a44 | (ram, 0xafef7c, 4) = copy((ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4) | inferred |
| 293 | 0x504a44 | (ram, 0xafef90, 4) = copy((ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4) | inferred |
| 294 | 0x504a44 | (ram, 0xafefa4, 4) = copy((ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4) | inferred |
| 295 | 0x504a44 | (ram, 0xafefb8, 4) = copy((ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4) | inferred |
| 296 | 0x504a44 | (ram, 0xafefcc, 4) = copy((ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4) | inferred |
| 297 | 0x504a44 | (ram, 0xafefe0, 4) = copy((ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4) | inferred |
| 298 | 0x504a44 | (ram, 0xafeff4, 4) = copy((ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4) | inferred |
| 299 | 0x504a44 | return  |  | (const, 0x0, 8) | inferred |
| 300 | 0x504a44 | (ram, 0xafef68, 4) = copy((ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4) | inferred |
| 301 | 0x504a44 | (ram, 0xafef7c, 4) = copy((ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4) | inferred |
| 302 | 0x504a44 | (ram, 0xafef90, 4) = copy((ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4) | inferred |
| 303 | 0x504a44 | (ram, 0xafefa4, 4) = copy((ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4) | inferred |
| 304 | 0x504a44 | (ram, 0xafefb8, 4) = copy((ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4) | inferred |
| 305 | 0x504a44 | (ram, 0xafefcc, 4) = copy((ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4) | inferred |
| 306 | 0x504a44 | (ram, 0xafefe0, 4) = copy((ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4) | inferred |
| 307 | 0x504a44 | (ram, 0xafeff4, 4) = copy((ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4) | inferred |
| 308 | 0x504a44 | return  |  | (const, 0x0, 8) | inferred |
| 309 | 0x504a44 | (ram, 0xafef68, 4) = copy((ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4) | inferred |
| 310 | 0x504a44 | (ram, 0xafef7c, 4) = copy((ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4) | inferred |
| 311 | 0x504a44 | (ram, 0xafef90, 4) = copy((ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4) | inferred |
| 312 | 0x504a44 | (ram, 0xafefa4, 4) = copy((ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4) | inferred |
| 313 | 0x504a44 | (ram, 0xafefb8, 4) = copy((ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4) | inferred |
| 314 | 0x504a44 | (ram, 0xafefcc, 4) = copy((ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4) | inferred |
| 315 | 0x504a44 | (ram, 0xafefe0, 4) = copy((ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4) | inferred |
| 316 | 0x504a44 | (ram, 0xafeff4, 4) = copy((ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4) | inferred |
| 317 | 0x504a44 | return  |  | (const, 0x0, 8) | inferred |
| 318 | 0x504a44 | (ram, 0xafef68, 4) = copy((ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4) | inferred |
| 319 | 0x504a44 | (ram, 0xafef7c, 4) = copy((ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4) | inferred |
| 320 | 0x504a44 | (ram, 0xafef90, 4) = copy((ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4) | inferred |
| 321 | 0x504a44 | (ram, 0xafefa4, 4) = copy((ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4) | inferred |
| 322 | 0x504a44 | (ram, 0xafefb8, 4) = copy((ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4) | inferred |
| 323 | 0x504a44 | (ram, 0xafefcc, 4) = copy((ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4) | inferred |
| 324 | 0x504a44 | (ram, 0xafefe0, 4) = copy((ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4) | inferred |
| 325 | 0x504a44 | (ram, 0xafeff4, 4) = copy((ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4) | inferred |
| 326 | 0x504a44 | return  |  | (const, 0x0, 8) | inferred |
| 327 | 0x504a44 | (ram, 0xafef68, 4) = copy((ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4) | inferred |
| 328 | 0x504a44 | (ram, 0xafef7c, 4) = copy((ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4) | inferred |
| 329 | 0x504a44 | (ram, 0xafef90, 4) = copy((ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4) | inferred |
| 330 | 0x504a44 | (ram, 0xafefa4, 4) = copy((ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4) | inferred |
| 331 | 0x504a44 | (ram, 0xafefb8, 4) = copy((ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4) | inferred |
| 332 | 0x504a44 | (ram, 0xafefcc, 4) = copy((ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4) | inferred |
| 333 | 0x504a44 | (ram, 0xafefe0, 4) = copy((ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4) | inferred |
| 334 | 0x504a44 | (ram, 0xafeff4, 4) = copy((ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4) | inferred |
| 335 | 0x504a44 | return  |  | (const, 0x0, 8) | inferred |
| 336 | 0x504a44 | (ram, 0xafef68, 4) = copy((ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4) | inferred |
| 337 | 0x504a44 | (ram, 0xafef7c, 4) = copy((ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4) | inferred |
| 338 | 0x504a44 | (ram, 0xafef90, 4) = copy((ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4) | inferred |
| 339 | 0x504a44 | (ram, 0xafefa4, 4) = copy((ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4) | inferred |
| 340 | 0x504a44 | (ram, 0xafefb8, 4) = copy((ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4) | inferred |
| 341 | 0x504a44 | (ram, 0xafefcc, 4) = copy((ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4) | inferred |
| 342 | 0x504a44 | (ram, 0xafefe0, 4) = copy((ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4) | inferred |
| 343 | 0x504a44 | (ram, 0xafeff4, 4) = copy((ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4) | inferred |
| 344 | 0x504a44 | return  |  | (const, 0x0, 8) | inferred |
| 345 | 0x504a48 | (register, 0x40b0, 4) = copy((const, 0x7, 4)) | (register, 0x40b0, 4) | (const, 0x7, 4) | inferred |
| 346 | 0x504a4c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 347 | 0x504a4c | (ram, 0xafef68, 4) = phi((ram, 0xafef68, 4), (ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (ram, 0xafef68, 4) | inferred |
| 348 | 0x504a4c | (ram, 0xafef7c, 4) = phi((ram, 0xafef7c, 4), (ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (ram, 0xafef7c, 4) | inferred |
| 349 | 0x504a4c | (ram, 0xafef90, 4) = phi((ram, 0xafef90, 4), (ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (ram, 0xafef90, 4) | inferred |
| 350 | 0x504a4c | (ram, 0xafefa4, 4) = phi((ram, 0xafefa4, 4), (ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (ram, 0xafefa4, 4) | inferred |
| 351 | 0x504a4c | (ram, 0xafefb8, 4) = phi((ram, 0xafefb8, 4), (ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (ram, 0xafefb8, 4) | inferred |
| 352 | 0x504a4c | (ram, 0xafefcc, 4) = phi((ram, 0xafefcc, 4), (ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (ram, 0xafefcc, 4) | inferred |
| 353 | 0x504a4c | (ram, 0xafefe0, 4) = phi((ram, 0xafefe0, 4), (ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (ram, 0xafefe0, 4) | inferred |
| 354 | 0x504a4c | (ram, 0xafeff4, 4) = phi((ram, 0xafeff4, 4), (ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (ram, 0xafeff4, 4) | inferred |
| 355 | 0x504a50 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xafef68, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xafef68, 8) | inferred |
| 356 | 0x504a50 | (register, 0x4000, 8) = ptradd((unique, 0x1000007e, 8), (unique, 0x100001b7, 8), (const, 0x14, 8)) | (register, 0x4000, 8) | (unique, 0x1000007e, 8), (unique, 0x100001b7, 8), (const, 0x14, 8) | inferred |
| 357 | 0x504a50 | (unique, 0x100001b7, 8) = int_sext((register, 0x40b0, 4)) | (unique, 0x100001b7, 8) | (register, 0x40b0, 4) | inferred |
| 358 | 0x504a50 | (unique, 0x100001bf, 8) = int_sext((register, 0x40b0, 4)) | (unique, 0x100001bf, 8) | (register, 0x40b0, 4) | inferred |
| 359 | 0x504a54 | *((unique, 0x100001ae, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (register, 0x4000, 4) | exact |
| 360 | 0x504a54 | (ram, 0xafef68, 4) = indirect((ram, 0xafef68, 4), (const, 0x120, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (const, 0x120, 4) | inferred |
| 361 | 0x504a54 | (ram, 0xafef7c, 4) = indirect((ram, 0xafef7c, 4), (const, 0x120, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (const, 0x120, 4) | inferred |
| 362 | 0x504a54 | (ram, 0xafef90, 4) = indirect((ram, 0xafef90, 4), (const, 0x120, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (const, 0x120, 4) | inferred |
| 363 | 0x504a54 | (ram, 0xafefa4, 4) = indirect((ram, 0xafefa4, 4), (const, 0x120, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (const, 0x120, 4) | inferred |
| 364 | 0x504a54 | (ram, 0xafefb8, 4) = indirect((ram, 0xafefb8, 4), (const, 0x120, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (const, 0x120, 4) | inferred |
| 365 | 0x504a54 | (ram, 0xafefcc, 4) = indirect((ram, 0xafefcc, 4), (const, 0x120, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (const, 0x120, 4) | inferred |
| 366 | 0x504a54 | (ram, 0xafefe0, 4) = indirect((ram, 0xafefe0, 4), (const, 0x120, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (const, 0x120, 4) | inferred |
| 367 | 0x504a54 | (ram, 0xafeff4, 4) = indirect((ram, 0xafeff4, 4), (const, 0x120, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (const, 0x120, 4) | inferred |
| 368 | 0x504a54 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xafef68, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xafef68, 8) | inferred |
| 369 | 0x504a54 | (unique, 0x1000019e, 8) = ptradd((unique, 0x10000096, 8), (unique, 0x100001bf, 8), (const, 0x14, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000096, 8), (unique, 0x100001bf, 8), (const, 0x14, 8) | inferred |
| 370 | 0x504a54 | (register, 0x4000, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (unique, 0x1000019e, 8), (const, 0x4, 8) | inferred |
| 371 | 0x504a54 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x504a68 | (ram, 0x32b850, 8)((unique, 0x10000297, 8), (unique, 0x1000029f, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000297, 8), (unique, 0x1000029f, 8) | inferred |
| 373 | 0x504a68 | return  |  | (const, 0x0, 8) | inferred |
| 374 | 0x504a68 | (ram, 0xafef68, 4) = indirect((ram, 0xafef68, 4), (const, 0x135, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4), (const, 0x135, 4) | inferred |
| 375 | 0x504a68 | (ram, 0xafef68, 4) = copy((ram, 0xafef68, 4)) | (ram, 0xafef68, 4) | (ram, 0xafef68, 4) | inferred |
| 376 | 0x504a68 | (ram, 0xafef7c, 4) = indirect((ram, 0xafef7c, 4), (const, 0x135, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4), (const, 0x135, 4) | inferred |
| 377 | 0x504a68 | (ram, 0xafef7c, 4) = copy((ram, 0xafef7c, 4)) | (ram, 0xafef7c, 4) | (ram, 0xafef7c, 4) | inferred |
| 378 | 0x504a68 | (ram, 0xafef90, 4) = indirect((ram, 0xafef90, 4), (const, 0x135, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4), (const, 0x135, 4) | inferred |
| 379 | 0x504a68 | (ram, 0xafef90, 4) = copy((ram, 0xafef90, 4)) | (ram, 0xafef90, 4) | (ram, 0xafef90, 4) | inferred |
| 380 | 0x504a68 | (ram, 0xafefa4, 4) = indirect((ram, 0xafefa4, 4), (const, 0x135, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4), (const, 0x135, 4) | inferred |
| 381 | 0x504a68 | (ram, 0xafefa4, 4) = copy((ram, 0xafefa4, 4)) | (ram, 0xafefa4, 4) | (ram, 0xafefa4, 4) | inferred |
| 382 | 0x504a68 | (ram, 0xafefb8, 4) = indirect((ram, 0xafefb8, 4), (const, 0x135, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4), (const, 0x135, 4) | inferred |
| 383 | 0x504a68 | (ram, 0xafefb8, 4) = copy((ram, 0xafefb8, 4)) | (ram, 0xafefb8, 4) | (ram, 0xafefb8, 4) | inferred |
| 384 | 0x504a68 | (ram, 0xafefcc, 4) = indirect((ram, 0xafefcc, 4), (const, 0x135, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4), (const, 0x135, 4) | inferred |
| 385 | 0x504a68 | (ram, 0xafefcc, 4) = copy((ram, 0xafefcc, 4)) | (ram, 0xafefcc, 4) | (ram, 0xafefcc, 4) | inferred |
| 386 | 0x504a68 | (ram, 0xafefe0, 4) = indirect((ram, 0xafefe0, 4), (const, 0x135, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4), (const, 0x135, 4) | inferred |
| 387 | 0x504a68 | (ram, 0xafefe0, 4) = copy((ram, 0xafefe0, 4)) | (ram, 0xafefe0, 4) | (ram, 0xafefe0, 4) | inferred |
| 388 | 0x504a68 | (ram, 0xafeff4, 4) = indirect((ram, 0xafeff4, 4), (const, 0x135, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4), (const, 0x135, 4) | inferred |
| 389 | 0x504a68 | (ram, 0xafeff4, 4) = copy((ram, 0xafeff4, 4)) | (ram, 0xafeff4, 4) | (ram, 0xafeff4, 4) | inferred |
| 390 | 0x504a68 | (unique, 0x10000297, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8) | inferred |
| 391 | 0x504a68 | (unique, 0x1000029f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000029f, 8) | (register, 0x4008, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x5048b8\n0x5048e0"]
    BB1["Block 1\n0x5048fc\n0x504900"]
    BB2["Block 2\n0x5048e4\n0x5048f0"]
    BB3["Block 3\n0x504a38\n0x504a44"]
    BB4["Block 4\n0x5048f4\n0x5048f8"]
    BB5["Block 5\n0x504904\n0x50490c"]
    BB6["Block 6\n0x504924\n0x504928"]
    BB7["Block 7\n0x504928\n0x504928"]
    BB8["Block 8\n0x504910\n0x50491c"]
    BB9["Block 9\n0x504a38\n0x504a44"]
    BB10["Block 10\n0x50492c\n0x504934"]
    BB11["Block 11\n0x50494c\n0x504954"]
    BB12["Block 12\n0x504954\n0x504954"]
    BB13["Block 13\n0x504938\n0x504944"]
    BB14["Block 14\n0x504a38\n0x504a44"]
    BB15["Block 15\n0x504958\n0x504960"]
    BB16["Block 16\n0x504978\n0x504980"]
    BB17["Block 17\n0x504980\n0x504980"]
    BB18["Block 18\n0x504964\n0x504970"]
    BB19["Block 19\n0x504a38\n0x504a44"]
    BB20["Block 20\n0x504984\n0x50498c"]
    BB21["Block 21\n0x5049a4\n0x5049ac"]
    BB22["Block 22\n0x5049ac\n0x5049ac"]
    BB23["Block 23\n0x504990\n0x50499c"]
    BB24["Block 24\n0x504a38\n0x504a44"]
    BB25["Block 25\n0x5049b0\n0x5049b8"]
    BB26["Block 26\n0x5049d0\n0x5049d8"]
    BB27["Block 27\n0x5049d8\n0x5049d8"]
    BB28["Block 28\n0x5049bc\n0x5049c8"]
    BB29["Block 29\n0x504a38\n0x504a44"]
    BB30["Block 30\n0x5049dc\n0x5049e4"]
    BB31["Block 31\n0x5049fc\n0x504a04"]
    BB32["Block 32\n0x504a04\n0x504a04"]
    BB33["Block 33\n0x5049e8\n0x5049f4"]
    BB34["Block 34\n0x504a38\n0x504a44"]
    BB35["Block 35\n0x504a08\n0x504a10"]
    BB36["Block 36\n0x504a28\n0x504a2c"]
    BB37["Block 37\n0x504a48\n0x504a48"]
    BB38["Block 38\n0x504a14\n0x504a20"]
    BB39["Block 39\n0x504a38\n0x504a44"]
    BB40["Block 40\n0x504a30\n0x504a34"]
    BB41["Block 41\n0x504a4c\n0x504a68"]
    BB42["Block 42\n0x504a38\n0x504a44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB42
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB42
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB42
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB42
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB42
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB42
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB42
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5048b8 | 0x5048e0 | 0 | 2 |
| 1 | 0x5048fc | 0x504900 | 1 | 1 |
| 2 | 0x5048e4 | 0x5048f0 | 1 | 2 |
| 3 | 0x504a38 | 0x504a44 | 1 | 0 |
| 4 | 0x5048f4 | 0x5048f8 | 1 | 1 |
| 5 | 0x504904 | 0x50490c | 2 | 2 |
| 6 | 0x504924 | 0x504928 | 1 | 2 |
| 7 | 0x504928 | 0x504928 | 1 | 1 |
| 8 | 0x504910 | 0x50491c | 1 | 2 |
| 9 | 0x504a38 | 0x504a44 | 1 | 0 |
| 10 | 0x50492c | 0x504934 | 3 | 2 |
| 11 | 0x50494c | 0x504954 | 1 | 2 |
| 12 | 0x504954 | 0x504954 | 1 | 1 |
| 13 | 0x504938 | 0x504944 | 1 | 2 |
| 14 | 0x504a38 | 0x504a44 | 1 | 0 |
| 15 | 0x504958 | 0x504960 | 3 | 2 |
| 16 | 0x504978 | 0x504980 | 1 | 2 |
| 17 | 0x504980 | 0x504980 | 1 | 1 |
| 18 | 0x504964 | 0x504970 | 1 | 2 |
| 19 | 0x504a38 | 0x504a44 | 1 | 0 |
| 20 | 0x504984 | 0x50498c | 3 | 2 |
| 21 | 0x5049a4 | 0x5049ac | 1 | 2 |
| 22 | 0x5049ac | 0x5049ac | 1 | 1 |
| 23 | 0x504990 | 0x50499c | 1 | 2 |
| 24 | 0x504a38 | 0x504a44 | 1 | 0 |
| 25 | 0x5049b0 | 0x5049b8 | 3 | 2 |
| 26 | 0x5049d0 | 0x5049d8 | 1 | 2 |
| 27 | 0x5049d8 | 0x5049d8 | 1 | 1 |
| 28 | 0x5049bc | 0x5049c8 | 1 | 2 |
| 29 | 0x504a38 | 0x504a44 | 1 | 0 |
| 30 | 0x5049dc | 0x5049e4 | 3 | 2 |
| 31 | 0x5049fc | 0x504a04 | 1 | 2 |
| 32 | 0x504a04 | 0x504a04 | 1 | 1 |
| 33 | 0x5049e8 | 0x5049f4 | 1 | 2 |
| 34 | 0x504a38 | 0x504a44 | 1 | 0 |
| 35 | 0x504a08 | 0x504a10 | 3 | 2 |
| 36 | 0x504a28 | 0x504a2c | 1 | 2 |
| 37 | 0x504a48 | 0x504a48 | 1 | 1 |
| 38 | 0x504a14 | 0x504a20 | 1 | 2 |
| 39 | 0x504a38 | 0x504a44 | 1 | 0 |
| 40 | 0x504a30 | 0x504a34 | 2 | 2 |
| 41 | 0x504a4c | 0x504a68 | 2 | 0 |
| 42 | 0x504a38 | 0x504a44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x5048b8\n0x5048e3"]
    BB1["Block 1\n0x5048e4\n0x5048f3"]
    BB2["Block 2\n0x5048f4\n0x5048fb"]
    BB3["Block 3\n0x5048fc\n0x504903"]
    BB4["Block 4\n0x504904\n0x50490f"]
    BB5["Block 5\n0x504910\n0x50491f"]
    BB6["Block 6\n0x504920\n0x504923"]
    BB7["Block 7\n0x504924\n0x50492b"]
    BB8["Block 8\n0x50492c\n0x504937"]
    BB9["Block 9\n0x504938\n0x504947"]
    BB10["Block 10\n0x504948\n0x50494b"]
    BB11["Block 11\n0x50494c\n0x504957"]
    BB12["Block 12\n0x504958\n0x504963"]
    BB13["Block 13\n0x504964\n0x504973"]
    BB14["Block 14\n0x504974\n0x504977"]
    BB15["Block 15\n0x504978\n0x504983"]
    BB16["Block 16\n0x504984\n0x50498f"]
    BB17["Block 17\n0x504990\n0x50499f"]
    BB18["Block 18\n0x5049a0\n0x5049a3"]
    BB19["Block 19\n0x5049a4\n0x5049af"]
    BB20["Block 20\n0x5049b0\n0x5049bb"]
    BB21["Block 21\n0x5049bc\n0x5049cb"]
    BB22["Block 22\n0x5049cc\n0x5049cf"]
    BB23["Block 23\n0x5049d0\n0x5049db"]
    BB24["Block 24\n0x5049dc\n0x5049e7"]
    BB25["Block 25\n0x5049e8\n0x5049f7"]
    BB26["Block 26\n0x5049f8\n0x5049fb"]
    BB27["Block 27\n0x5049fc\n0x504a07"]
    BB28["Block 28\n0x504a08\n0x504a13"]
    BB29["Block 29\n0x504a14\n0x504a23"]
    BB30["Block 30\n0x504a24\n0x504a27"]
    BB31["Block 31\n0x504a28\n0x504a2f"]
    BB32["Block 32\n0x504a30\n0x504a37"]
    BB33["Block 33\n0x504a38\n0x504a47"]
    BB34["Block 34\n0x504a48\n0x504a4b"]
    BB35["Block 35\n0x504a4c\n0x504a6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB33
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB33
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB33
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB33
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB33
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB33
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5048b8 | 0x5048e3 | 11 |
| 1 | 0x5048e4 | 0x5048f3 | 4 |
| 2 | 0x5048f4 | 0x5048fb | 2 |
| 3 | 0x5048fc | 0x504903 | 2 |
| 4 | 0x504904 | 0x50490f | 3 |
| 5 | 0x504910 | 0x50491f | 4 |
| 6 | 0x504920 | 0x504923 | 1 |
| 7 | 0x504924 | 0x50492b | 2 |
| 8 | 0x50492c | 0x504937 | 3 |
| 9 | 0x504938 | 0x504947 | 4 |
| 10 | 0x504948 | 0x50494b | 1 |
| 11 | 0x50494c | 0x504957 | 3 |
| 12 | 0x504958 | 0x504963 | 3 |
| 13 | 0x504964 | 0x504973 | 4 |
| 14 | 0x504974 | 0x504977 | 1 |
| 15 | 0x504978 | 0x504983 | 3 |
| 16 | 0x504984 | 0x50498f | 3 |
| 17 | 0x504990 | 0x50499f | 4 |
| 18 | 0x5049a0 | 0x5049a3 | 1 |
| 19 | 0x5049a4 | 0x5049af | 3 |
| 20 | 0x5049b0 | 0x5049bb | 3 |
| 21 | 0x5049bc | 0x5049cb | 4 |
| 22 | 0x5049cc | 0x5049cf | 1 |
| 23 | 0x5049d0 | 0x5049db | 3 |
| 24 | 0x5049dc | 0x5049e7 | 3 |
| 25 | 0x5049e8 | 0x5049f7 | 4 |
| 26 | 0x5049f8 | 0x5049fb | 1 |
| 27 | 0x5049fc | 0x504a07 | 3 |
| 28 | 0x504a08 | 0x504a13 | 3 |
| 29 | 0x504a14 | 0x504a23 | 4 |
| 30 | 0x504a24 | 0x504a27 | 1 |
| 31 | 0x504a28 | 0x504a2f | 2 |
| 32 | 0x504a30 | 0x504a37 | 2 |
| 33 | 0x504a38 | 0x504a47 | 4 |
| 34 | 0x504a48 | 0x504a4b | 1 |
| 35 | 0x504a4c | 0x504a6b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 15 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 20 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 25 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 30 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 35 | 40 |
| 35 | 41 |
| 0 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modelId | typedef Int32 sdword |
| parameter | pAnimGroupName | Char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100001ae, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddToListOfSpecialAnimGroupsAttachedToCharModels["AddToListOfSpecialAnimGroupsAttachedToCharModels"]
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> AddToListOfSpecialAnimGroupsAttachedToCharModels
    strcmp_callee["strcmp"]
    AddToListOfSpecialAnimGroupsAttachedToCharModels -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    AddToListOfSpecialAnimGroupsAttachedToCharModels -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    AddToListOfSpecialAnimGroupsAttachedToCharModels -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    AddToListOfSpecialAnimGroupsAttachedToCharModels -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    AddToListOfSpecialAnimGroupsAttachedToCharModels -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    AddToListOfSpecialAnimGroupsAttachedToCharModels -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    AddToListOfSpecialAnimGroupsAttachedToCharModels -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    AddToListOfSpecialAnimGroupsAttachedToCharModels -->|"call"| strcmp_callee
    strcpy_callee["strcpy"]
    AddToListOfSpecialAnimGroupsAttachedToCharModels -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x5048ec` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x504918` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x504940` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x50496c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x504998` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x5049c4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x5049f0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x504a1c` | No | Yes | strcmp |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x504a68` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872d28` | — | — | INDIRECTION | No | Yes |
| `0x8b9738` | — | — | DATA | No | Yes |
| `0x505cd4` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels | CTheScripts | WRITE | Yes | Yes |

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

