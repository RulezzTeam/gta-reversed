# Function: `AttachSearchlightToSearchlightObject`

> **Qualified Name:** `CTheScripts::AttachSearchlightToSearchlightObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x525a50` |
| **Signature** | `void AttachSearchlightToSearchlightObject(int32 ScriptSearchLightIndex, CObject * pBaseObject, CObject * pHousingObject, CObject * pBulbObject, float OffsetX, float OffsetY, float OffsetZ)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x525a50` .. `0x525b7f` |

## Function Metadata

**Comment:**

script9.cpp:520
DWARF DIE: 726e19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x525a50
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void AttachSearchlightToSearchlightObject(int32 ScriptSearchLightIndex, CObject * pBaseObject, CObject * pHousingObject, CObject * pBulbObject, float OffsetX, float OffsetY, float OffsetZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: CObject * * | CObject
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script9.cpp:520
   DWARF DIE: 726e19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::AttachSearchlightToSearchlightObject
               (int32 ScriptSearchLightIndex,CObject *pBaseObject,CObject *pHousingObject,
               CObject *pBulbObject,float OffsetX,float OffsetY,float OffsetZ)

{
  int32 iVar1;
  CEntity *this;
  CEntity **ppAddress;
  CObject **ppCVar2;
  
                    /* Unresolved local var: int32 ActualIndex@[???]
                       Unresolved local var: script_searchlight_struct * pSearchLight@[???] */
  iVar1 = GetActualScriptThingIndex(ScriptSearchLightIndex,'\x02');
  if (-1 < iVar1) {
    ppAddress = &ScriptSearchLightArray[iVar1].pSearchLightSourceEntity;
    this = *ppAddress;
    ScriptSearchLightArray[iVar1].SearchLightSource.super_RwV3d.x = OffsetX;
    ScriptSearchLightArray[iVar1].SearchLightSource.super_RwV3d.y = OffsetY;
    ScriptSearchLightArray[iVar1].SearchLightSource.super_RwV3d.z = OffsetZ;
    if (this != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this,ppAddress);
    }
    *ppAddress = (CEntity *)0x0;
    ppCVar2 = &ScriptSearchLightArray[iVar1].pSearchLightBase;
    if (*ppCVar2 != (CObject *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppCVar2,(CEntity **)ppCVar2);
    }
    *ppCVar2 = pBaseObject;
    if (pBaseObject != (CObject *)0x0) {
      CEntity::RegisterReference((CEntity *)pBaseObject,(CEntity **)ppCVar2);
    }
    ppCVar2 = &ScriptSearchLightArray[iVar1].pSearchLightHousing;
    if (*ppCVar2 != (CObject *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppCVar2,(CEntity **)ppCVar2);
    }
    *ppCVar2 = pHousingObject;
    if (pHousingObject != (CObject *)0x0) {
      CEntity::RegisterReference((CEntity *)pHousingObject,(CEntity **)ppCVar2);
    }
    ppCVar2 = &ScriptSearchLightArray[iVar1].pSearchLightBulb;
    if (*ppCVar2 != (CObject *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppCVar2,(CEntity **)ppCVar2);
    }
    *ppCVar2 = pBulbObject;
    if (pBulbObject != (CObject *)0x0) {
      CEntity::RegisterReference((CEntity *)pBulbObject,(CEntity **)ppCVar2);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x525a88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1)` | Direct function call |
| 1 | `0x525a8c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 2 | `0x525a8c` | **CBRANCH** | `` | `(ram, 0x525b64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x525a9c` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x525a9c` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x525a9c` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x525aa0` | **INT_SEXT** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x525aa0` | **INT_SEXT** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x525aa0` | **INT_SEXT** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x525aa0` | **INT_SEXT** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x525aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 11 | `0x525aa4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x525aa4` | **PTRADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000009c, 8), (unique, 0x100001d4, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x525aa4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000114, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x525aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x525aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 16 | `0x525aa8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x525aa8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x525aa8` | **PTRADD** | `(unique, 0x10000124, 8)` | `(unique, 0x1000006c, 8), (unique, 0x100001dc, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x525aa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x525aa8` | **PTRADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000007c, 8), (unique, 0x100001e4, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x525aa8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x525aa8` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x525aa8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x525aa8` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x525aa8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000019c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x525aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 27 | `0x525aac` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x525aac` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000008c, 8), (unique, 0x100001ec, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x525aac` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x525aac` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x525aac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x525ab0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x525ab0` | **CBRANCH** | `` | `(ram, 0x525ac0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x525abc` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4040, 8), (register, 0x40b0, 8)` | Direct function call |
| 35 | `0x525ac4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x525ad0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 37 | `0x525ad0` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x525ad0` | **PTRADD** | `(unique, 0x10000164, 8)` | `(unique, 0x100000ac, 8), (register, 0x40c0, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x525ad0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000164, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x525ad4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x525ad4` | **CBRANCH** | `` | `(ram, 0x525ae0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x525adc` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100001f4, 8), (unique, 0x100001fc, 8)` | Direct function call |
| 43 | `0x525adc` | **CAST** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x525adc` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 45 | `0x525ae0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 46 | `0x525ae4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x525ae4` | **CBRANCH** | `` | `(ram, 0x525af4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x525af0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000204, 8), (unique, 0x1000020c, 8)` | Direct function call |
| 49 | `0x525af0` | **CAST** | `(unique, 0x10000204, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 50 | `0x525af0` | **CAST** | `(unique, 0x1000020c, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 51 | `0x525afc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 52 | `0x525afc` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x525afc` | **PTRADD** | `(unique, 0x10000174, 8)` | `(unique, 0x100000bc, 8), (register, 0x40c0, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x525afc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000174, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x525b00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x525b00` | **CBRANCH** | `` | `(ram, 0x525b0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x525b08` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000214, 8), (unique, 0x1000021c, 8)` | Direct function call |
| 58 | `0x525b08` | **CAST** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x525b08` | **CAST** | `(unique, 0x1000021c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 60 | `0x525b0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8)` | Store value to memory address |
| 61 | `0x525b10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x525b10` | **CBRANCH** | `` | `(ram, 0x525b20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x525b1c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000224, 8), (unique, 0x1000022c, 8)` | Direct function call |
| 64 | `0x525b1c` | **CAST** | `(unique, 0x10000224, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 65 | `0x525b1c` | **CAST** | `(unique, 0x1000022c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 66 | `0x525b28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 67 | `0x525b28` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x525b28` | **PTRADD** | `(unique, 0x10000184, 8)` | `(unique, 0x100000cc, 8), (register, 0x40c0, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x525b28` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000184, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x525b2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x525b2c` | **CBRANCH** | `` | `(ram, 0x525b38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x525b34` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8)` | Direct function call |
| 73 | `0x525b34` | **CAST** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 74 | `0x525b34` | **CAST** | `(unique, 0x1000023c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 75 | `0x525b38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4018, 8)` | Store value to memory address |
| 76 | `0x525b3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x525b3c` | **CBRANCH** | `` | `(ram, 0x525b64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x525b60` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000244, 8), (unique, 0x1000024c, 8)` | Direct function call |
| 79 | `0x525b60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x525b60` | **CAST** | `(unique, 0x10000244, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 81 | `0x525b60` | **CAST** | `(unique, 0x1000024c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 82 | `0x525b7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OffsetY | (register, 0x5020, 4) | ? | — | 71 | 71 | 0 |
| OffsetX | (register, 0x5000, 4) | ? | — | 69 | 69 | 0 |
| ppCVar2 | (register, 0x40a0, 8) | ? | — | 123 | 942 | 819 |
| ppCVar2 | (register, 0x40a8, 8) | ? | — | 105 | 938 | 833 |
| ppCVar2 | (register, 0x40b0, 8) | ? | — | 87 | 934 | 847 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 67 | 901 | 834 |
| OffsetZ | (register, 0x5040, 4) | ? | — | 73 | 73 | 0 |
| this | (register, 0x4040, 8) | ? | — | 67 | 79 | 12 |
| iVar1 | (register, 0x4000, 4) | ? | — | 51 | 930 | 879 |
| pBaseObject | (register, 0x4008, 8) | ? | — | 94 | 933 | 839 |
| ScriptSearchLightIndex | (register, 0x4000, 4) | ? | — | 51 | 51 | 0 |
| pBulbObject | (register, 0x4018, 8) | ? | — | 130 | 941 | 811 |
| pHousingObject | (register, 0x4010, 8) | ? | — | 112 | 937 | 825 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| OffsetY | float | 1 |
| OffsetX | float | 1 |
| OffsetZ | float | 1 |
| pBaseObject | CObject * | 1 |
| ScriptSearchLightIndex | typedef int32 sdword | 1 |
| pBulbObject | CObject * | 1 |
| pHousingObject | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 44

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x525a50 | — |
| block_1 | BlockNode | B1 | 0x525a90 | — |
| block_2 | BlockNode | B2 | 0x525ab4 | — |
| block_3 | BlockNode | B3 | 0x525ac0 | — |
| block_4 | BlockNode | B4 | 0x525ad8 | — |
| block_5 | BlockNode | B5 | 0x525ae0 | — |
| block_6 | BlockNode | B6 | 0x525ae8 | — |
| block_7 | BlockNode | B7 | 0x525af4 | — |
| block_8 | BlockNode | B8 | 0x525b04 | — |
| block_9 | BlockNode | B9 | 0x525b0c | — |
| block_10 | BlockNode | B10 | 0x525b14 | — |
| block_11 | BlockNode | B11 | 0x525b20 | — |
| block_12 | BlockNode | B12 | 0x525b30 | — |
| block_13 | BlockNode | B13 | 0x525b38 | — |
| block_14 | BlockNode | B14 | 0x525b64 | — |
| block_15 | BlockNode | B15 | 0x525b40 | — |
| stmt_0 | StmtNode | call | 0x525a88 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x525a8c | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x525a8c | 2 |
| expr_5 | ExprNode | None (ram, 0x525b64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x525a9c | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x525a9c | 4 |
| expr_9 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x525a9c | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x525aa0 | 6 |
| expr_13 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x525aa0 | 7 |
| expr_15 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x525aa0 | 8 |
| expr_17 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x525aa0 | 9 |
| expr_19 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | load | 0x525aa4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x525aa4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x525aa4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000009c, 8), (unique, 0x100001d4, 8), (co... | — | — |
| stmt_26 | StmtNode | assignment | 0x525aa4 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000114, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | store | 0x525aa8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | store | 0x525aa8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x525aa8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x525aa8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x525aa8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000006c, 8), (unique, 0x100001dc, 8), (co... | — | — |
| stmt_38 | StmtNode | assignment | 0x525aa8 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000124, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x525aa8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000007c, 8), (unique, 0x100001e4, 8), (co... | — | — |
| stmt_42 | StmtNode | assignment | 0x525aa8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x525aa8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000194, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x525aa8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x525aa8 | 24 |
| expr_49 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x525aa8 | 25 |
| expr_51 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000019c, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x525aac | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x525aac | 27 |
| expr_55 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x525aac | 28 |
| expr_57 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000008c, 8), (unique, 0x100001ec, 8), (co... | — | — |
| stmt_58 | StmtNode | assignment | 0x525aac | 29 |
| expr_59 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x525aac | 30 |
| expr_61 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x525aac | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ac, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x525ab0 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x525ab0 | 33 |
| expr_67 | ExprNode | None (ram, 0x525ac0, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x525abc | 34 |
| expr_69 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x525ac4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x525ad0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x525ad0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x525ad0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000ac, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x525ad0 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000164, 8), (const, 0x58, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x525ad4 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x525ad4 | 41 |
| expr_83 | ExprNode | None (ram, 0x525ae0, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | call | 0x525adc | 42 |
| expr_85 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100001f4, 8), (unique, 0x100001fc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x525adc | 43 |
| expr_87 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x525adc | 44 |
| expr_89 | ExprNode | (unique, 0x100001fc, 8) (register, 0x40b0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x525ae0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x525ae4 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x525ae4 | 47 |
| expr_95 | ExprNode | None (ram, 0x525af4, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x525af0 | 48 |
| expr_97 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000204, 8), (unique, 0x1000020c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x525af0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000204, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x525af0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000020c, 8) (register, 0x40b0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x525afc | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x525afc | 52 |
| expr_105 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x525afc | 53 |
| expr_107 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000bc, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x525afc | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000174, 8), (const, 0x60, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x525b00 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x525b00 | 56 |
| expr_113 | ExprNode | None (ram, 0x525b0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | call | 0x525b08 | 57 |
| expr_115 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000214, 8), (unique, 0x1000021c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x525b08 | 58 |
| expr_117 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x525b08 | 59 |
| expr_119 | ExprNode | (unique, 0x1000021c, 8) (register, 0x40a8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x525b0c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x525b10 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x525b10 | 62 |
| expr_125 | ExprNode | None (ram, 0x525b20, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x525b1c | 63 |
| expr_127 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000224, 8), (unique, 0x1000022c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x525b1c | 64 |
| expr_129 | ExprNode | (unique, 0x10000224, 8) (register, 0x4010, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x525b1c | 65 |
| expr_131 | ExprNode | (unique, 0x1000022c, 8) (register, 0x40a8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x525b28 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x525b28 | 67 |
| expr_135 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x525b28 | 68 |
| expr_137 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000cc, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x525b28 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000184, 8), (const, 0x68, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x525b2c | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x525b2c | 71 |
| expr_143 | ExprNode | None (ram, 0x525b38, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | call | 0x525b34 | 72 |
| expr_145 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x525b34 | 73 |
| expr_147 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x525b34 | 74 |
| expr_149 | ExprNode | (unique, 0x1000023c, 8) (register, 0x40a0, 8) | — | — |
| stmt_150 | StmtNode | store | 0x525b38 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4018, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x525b3c | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x525b3c | 77 |
| expr_155 | ExprNode | None (ram, 0x525b64, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x525b60 | 78 |
| expr_157 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000244, 8), (unique, 0x1000024c, 8) | — | — |
| stmt_158 | StmtNode | return | 0x525b60 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x525b60 | 80 |
| expr_161 | ExprNode | (unique, 0x10000244, 8) (register, 0x4018, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x525b60 | 81 |
| expr_163 | ExprNode | (unique, 0x1000024c, 8) (register, 0x40a0, 8) | — | — |
| stmt_164 | StmtNode | return | 0x525b7c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x525a88 | (register, 0x4000, 4) = (ram, 0x3238f0, 8)((register, 0x4000, 4), (const, 0x2, 1)) | (register, 0x4000, 4) | (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1) | inferred |
| 1 | 0x525a8c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 2 | 0x525a8c | if ((unique, 0x30c00, 1)) goto (ram, 0x525b64, 1) |  | (ram, 0x525b64, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x525a9c | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x525a9c | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x525a9c | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x525aa0 | (unique, 0x100001d4, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100001d4, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x525aa0 | (unique, 0x100001dc, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100001dc, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x525aa0 | (unique, 0x100001e4, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100001e4, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x525aa0 | (unique, 0x100001ec, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100001ec, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x525aa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 11 | 0x525aa4 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 12 | 0x525aa4 | (unique, 0x10000114, 8) = ptradd((unique, 0x1000009c, 8), (unique, 0x100001d4, 8), (const, 0x98, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000009c, 8), (unique, 0x100001d4, 8), (const, 0x98, 8) | inferred |
| 13 | 0x525aa4 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x48, 8)) | (register, 0x40b0, 8) | (unique, 0x10000114, 8), (const, 0x48, 8) | inferred |
| 14 | 0x525aa8 | *((unique, 0x100001bc, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (register, 0x5000, 4) | exact |
| 15 | 0x525aa8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 16 | 0x525aa8 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 17 | 0x525aa8 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 18 | 0x525aa8 | (unique, 0x10000124, 8) = ptradd((unique, 0x1000006c, 8), (unique, 0x100001dc, 8), (const, 0x98, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000006c, 8), (unique, 0x100001dc, 8), (const, 0x98, 8) | inferred |
| 19 | 0x525aa8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000124, 8), (const, 0x8, 8) | inferred |
| 20 | 0x525aa8 | (unique, 0x10000134, 8) = ptradd((unique, 0x1000007c, 8), (unique, 0x100001e4, 8), (const, 0x98, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000007c, 8), (unique, 0x100001e4, 8), (const, 0x98, 8) | inferred |
| 21 | 0x525aa8 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x8, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x8, 8) | inferred |
| 22 | 0x525aa8 | (unique, 0x10000194, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x525aa8 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x525aa8 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 25 | 0x525aa8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000019c, 8), (const, 0x4, 8) | inferred |
| 26 | 0x525aac | *((unique, 0xcb00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | exact |
| 27 | 0x525aac | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 28 | 0x525aac | (unique, 0x1000014c, 8) = ptradd((unique, 0x1000008c, 8), (unique, 0x100001ec, 8), (const, 0x98, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000008c, 8), (unique, 0x100001ec, 8), (const, 0x98, 8) | inferred |
| 29 | 0x525aac | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x8, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x8, 8) | inferred |
| 30 | 0x525aac | (unique, 0x100001ac, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 31 | 0x525aac | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ac, 8), (const, 0x8, 8) | inferred |
| 32 | 0x525ab0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x525ab0 | if ((unique, 0x31600, 1)) goto (ram, 0x525ac0, 1) |  | (ram, 0x525ac0, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x525abc | (ram, 0x32e120, 8)((register, 0x4040, 8), (register, 0x40b0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 35 | 0x525ac4 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 36 | 0x525ad0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 37 | 0x525ad0 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 38 | 0x525ad0 | (unique, 0x10000164, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x40c0, 8), (const, 0x98, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000ac, 8), (register, 0x40c0, 8), (const, 0x98, 8) | inferred |
| 39 | 0x525ad0 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x58, 8)) | (register, 0x40b0, 8) | (unique, 0x10000164, 8), (const, 0x58, 8) | inferred |
| 40 | 0x525ad4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x525ad4 | if ((unique, 0x31600, 1)) goto (ram, 0x525ae0, 1) |  | (ram, 0x525ae0, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x525adc | (ram, 0x32e120, 8)((unique, 0x100001f4, 8), (unique, 0x100001fc, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100001f4, 8), (unique, 0x100001fc, 8) | inferred |
| 43 | 0x525adc | (unique, 0x100001f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x525adc | (unique, 0x100001fc, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001fc, 8) | (register, 0x40b0, 8) | inferred |
| 45 | 0x525ae0 | *((register, 0x40b0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8) | exact |
| 46 | 0x525ae4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x525ae4 | if ((unique, 0x31600, 1)) goto (ram, 0x525af4, 1) |  | (ram, 0x525af4, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x525af0 | (ram, 0x325aa0, 8)((unique, 0x10000204, 8), (unique, 0x1000020c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000204, 8), (unique, 0x1000020c, 8) | inferred |
| 49 | 0x525af0 | (unique, 0x10000204, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000204, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x525af0 | (unique, 0x1000020c, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000020c, 8) | (register, 0x40b0, 8) | inferred |
| 51 | 0x525afc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 52 | 0x525afc | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 53 | 0x525afc | (unique, 0x10000174, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x40c0, 8), (const, 0x98, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000bc, 8), (register, 0x40c0, 8), (const, 0x98, 8) | inferred |
| 54 | 0x525afc | (register, 0x40a8, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x60, 8)) | (register, 0x40a8, 8) | (unique, 0x10000174, 8), (const, 0x60, 8) | inferred |
| 55 | 0x525b00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x525b00 | if ((unique, 0x31600, 1)) goto (ram, 0x525b0c, 1) |  | (ram, 0x525b0c, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x525b08 | (ram, 0x32e120, 8)((unique, 0x10000214, 8), (unique, 0x1000021c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000214, 8), (unique, 0x1000021c, 8) | inferred |
| 58 | 0x525b08 | (unique, 0x10000214, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x525b08 | (unique, 0x1000021c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000021c, 8) | (register, 0x40a8, 8) | inferred |
| 60 | 0x525b0c | *((register, 0x40a8, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8) | exact |
| 61 | 0x525b10 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 62 | 0x525b10 | if ((unique, 0x31600, 1)) goto (ram, 0x525b20, 1) |  | (ram, 0x525b20, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x525b1c | (ram, 0x325aa0, 8)((unique, 0x10000224, 8), (unique, 0x1000022c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000224, 8), (unique, 0x1000022c, 8) | inferred |
| 64 | 0x525b1c | (unique, 0x10000224, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000224, 8) | (register, 0x4010, 8) | inferred |
| 65 | 0x525b1c | (unique, 0x1000022c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000022c, 8) | (register, 0x40a8, 8) | inferred |
| 66 | 0x525b28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 67 | 0x525b28 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 68 | 0x525b28 | (unique, 0x10000184, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x40c0, 8), (const, 0x98, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000cc, 8), (register, 0x40c0, 8), (const, 0x98, 8) | inferred |
| 69 | 0x525b28 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x68, 8)) | (register, 0x40a0, 8) | (unique, 0x10000184, 8), (const, 0x68, 8) | inferred |
| 70 | 0x525b2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x525b2c | if ((unique, 0x31600, 1)) goto (ram, 0x525b38, 1) |  | (ram, 0x525b38, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x525b34 | (ram, 0x32e120, 8)((unique, 0x10000234, 8), (unique, 0x1000023c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8) | inferred |
| 73 | 0x525b34 | (unique, 0x10000234, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x525b34 | (unique, 0x1000023c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000023c, 8) | (register, 0x40a0, 8) | inferred |
| 75 | 0x525b38 | *((register, 0x40a0, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4018, 8) | exact |
| 76 | 0x525b3c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 77 | 0x525b3c | if ((unique, 0x31600, 1)) goto (ram, 0x525b64, 1) |  | (ram, 0x525b64, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x525b60 | (ram, 0x325aa0, 8)((unique, 0x10000244, 8), (unique, 0x1000024c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000244, 8), (unique, 0x1000024c, 8) | inferred |
| 79 | 0x525b60 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x525b60 | (unique, 0x10000244, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000244, 8) | (register, 0x4018, 8) | inferred |
| 81 | 0x525b60 | (unique, 0x1000024c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000024c, 8) | (register, 0x40a0, 8) | inferred |
| 82 | 0x525b7c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x525a50\n0x525a8c"]
    BB1["Block 1\n0x525a90\n0x525ab0"]
    BB2["Block 2\n0x525ab4\n0x525abc"]
    BB3["Block 3\n0x525ac0\n0x525ad4"]
    BB4["Block 4\n0x525ad8\n0x525adc"]
    BB5["Block 5\n0x525ae0\n0x525ae4"]
    BB6["Block 6\n0x525ae8\n0x525af0"]
    BB7["Block 7\n0x525af4\n0x525b00"]
    BB8["Block 8\n0x525b04\n0x525b08"]
    BB9["Block 9\n0x525b0c\n0x525b10"]
    BB10["Block 10\n0x525b14\n0x525b1c"]
    BB11["Block 11\n0x525b20\n0x525b2c"]
    BB12["Block 12\n0x525b30\n0x525b34"]
    BB13["Block 13\n0x525b38\n0x525b3c"]
    BB14["Block 14\n0x525b64\n0x525b7c"]
    BB15["Block 15\n0x525b40\n0x525b60"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x525a50 | 0x525a8c | 0 | 2 |
| 1 | 0x525a90 | 0x525ab0 | 1 | 2 |
| 2 | 0x525ab4 | 0x525abc | 1 | 1 |
| 3 | 0x525ac0 | 0x525ad4 | 2 | 2 |
| 4 | 0x525ad8 | 0x525adc | 1 | 1 |
| 5 | 0x525ae0 | 0x525ae4 | 2 | 2 |
| 6 | 0x525ae8 | 0x525af0 | 1 | 1 |
| 7 | 0x525af4 | 0x525b00 | 2 | 2 |
| 8 | 0x525b04 | 0x525b08 | 1 | 1 |
| 9 | 0x525b0c | 0x525b10 | 2 | 2 |
| 10 | 0x525b14 | 0x525b1c | 1 | 1 |
| 11 | 0x525b20 | 0x525b2c | 2 | 2 |
| 12 | 0x525b30 | 0x525b34 | 1 | 1 |
| 13 | 0x525b38 | 0x525b3c | 2 | 2 |
| 14 | 0x525b64 | 0x525b7c | 2 | 0 |
| 15 | 0x525b40 | 0x525b60 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x525a50\n0x525a8f"]
    BB1["Block 1\n0x525a90\n0x525ab3"]
    BB2["Block 2\n0x525ab4\n0x525abf"]
    BB3["Block 3\n0x525ac0\n0x525ad7"]
    BB4["Block 4\n0x525ad8\n0x525adf"]
    BB5["Block 5\n0x525ae0\n0x525ae7"]
    BB6["Block 6\n0x525ae8\n0x525af3"]
    BB7["Block 7\n0x525af4\n0x525b03"]
    BB8["Block 8\n0x525b04\n0x525b0b"]
    BB9["Block 9\n0x525b0c\n0x525b13"]
    BB10["Block 10\n0x525b14\n0x525b1f"]
    BB11["Block 11\n0x525b20\n0x525b2f"]
    BB12["Block 12\n0x525b30\n0x525b37"]
    BB13["Block 13\n0x525b38\n0x525b3f"]
    BB14["Block 14\n0x525b40\n0x525b63"]
    BB15["Block 15\n0x525b64\n0x525b7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x525a50 | 0x525a8f | 16 |
| 1 | 0x525a90 | 0x525ab3 | 9 |
| 2 | 0x525ab4 | 0x525abf | 3 |
| 3 | 0x525ac0 | 0x525ad7 | 6 |
| 4 | 0x525ad8 | 0x525adf | 2 |
| 5 | 0x525ae0 | 0x525ae7 | 2 |
| 6 | 0x525ae8 | 0x525af3 | 3 |
| 7 | 0x525af4 | 0x525b03 | 4 |
| 8 | 0x525b04 | 0x525b0b | 2 |
| 9 | 0x525b0c | 0x525b13 | 2 |
| 10 | 0x525b14 | 0x525b1f | 3 |
| 11 | 0x525b20 | 0x525b2f | 4 |
| 12 | 0x525b30 | 0x525b37 | 2 |
| 13 | 0x525b38 | 0x525b3f | 2 |
| 14 | 0x525b40 | 0x525b63 | 9 |
| 15 | 0x525b64 | 0x525b7f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 0 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | OffsetY | float |
| parameter | OffsetX | float |
| parameter | OffsetZ | float |
| parameter | pBaseObject | CObject * |
| parameter | ScriptSearchLightIndex | typedef int32 sdword |
| parameter | pBulbObject | CObject * |
| parameter | pHousingObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3238f0, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AttachSearchlightToSearchlightObject["AttachSearchlightToSearchlightObject"]
    FUN_0052a720_caller["FUN_0052a720"]
    FUN_0052a720_caller --> AttachSearchlightToSearchlightObject
    GetActualScriptThingIndex_callee["GetActualScriptThingIndex"]
    AttachSearchlightToSearchlightObject -->|"call"| GetActualScriptThingIndex_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AttachSearchlightToSearchlightObject -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AttachSearchlightToSearchlightObject -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    AttachSearchlightToSearchlightObject -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AttachSearchlightToSearchlightObject -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    AttachSearchlightToSearchlightObject -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AttachSearchlightToSearchlightObject -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    AttachSearchlightToSearchlightObject -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052a720` | `—` | `0x52a720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x3238f0` | `0x525a88` | No | Yes | GetActualScriptThingIndex |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x525abc` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x525adc` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x525af0` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x525b08` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x525b1c` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x525b34` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x525b60` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8730f8` | — | — | INDIRECTION | No | Yes |
| `0x8baa18` | — | — | DATA | No | Yes |
| `0x52a730` | FUN_0052a720 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTheScripts::AttachSearchlightToSearchlightObject | CTheScripts | WRITE | Yes | Yes |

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

