# Function: `Save`

> **Qualified Name:** `CAutomobile::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6793ec` |
| **Signature** | `bool Save(CAutomobile * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6793ec` .. `0x67943f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1164
DWARF DIE: ce6db9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Save(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6793ec
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool Save(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Save @ 0x6791f0 | CVehicle
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: undefined8 * | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:1164
   DWARF DIE: ce6db9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Save(CAutomobile * this) */

bool __thiscall CAutomobile::Save(CAutomobile *this)

{
  undefined8 *pData;
  undefined8 uVar1;
  
  CVehicle::Save(&this->super_CVehicle);
                    /* Begin: inline bool SaveDataToWorkBuffer<CDamageManager>(CDamageManager *
                       pData, int32 size) */
  pData = malloc(0x18);
  pData[2] = *(undefined8 *)&(this->Damage).m_Lights;
  uVar1 = *(undefined8 *)&this->Damage;
  pData[1] = *(undefined8 *)((this->Damage).m_Wheel + 3);
  *pData = uVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,0x18);
  free(pData);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6793fc` | **CALL** | `` | `(ram, 0x6791f0, 8), (unique, 0x10000084, 8)` | Direct function call |
| 1 | `0x6793fc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x679404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x679408` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x18, 8)` | Direct function call |
| 4 | `0x67940c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 5 | `0x67940c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x67940c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x67940c` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8 | `0x679418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 9 | `0x679418` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x67941c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 11 | `0x67941c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 12 | `0x67941c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x67941c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x10000054, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x67941c` | **PTRADD** | `(unique, 0x10000024, 8)` | `(unique, 0x10000074, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x67941c` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 16 | `0x67941c` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x679420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 18 | `0x679420` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 19 | `0x679420` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x679424` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x18, 4)` | Direct function call |
| 21 | `0x67942c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x67943c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x67943c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 157 | 167 | 10 |
| pData | (register, 0x4000, 8) | ? | — | 33 | 163 | 130 |
| uVar1 | (register, 0x5000, 8) | ? | — | 80 | 83 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6793ec | — |
| stmt_0 | StmtNode | call | 0x6793fc | 0 |
| expr_1 | ExprNode | None (ram, 0x6791f0, 8), (unique, 0x10000084, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6793fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x679404 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_6 | StmtNode | call | 0x679408 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x67940c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x67940c | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x67940c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67940c | 7 |
| expr_15 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | store | 0x679418 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x679418 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x67941c | 10 |
| expr_21 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_22 | StmtNode | load | 0x67941c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x67941c | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67941c | 13 |
| expr_27 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000054, 8), (const, 0x5, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x67941c | 14 |
| expr_29 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000074, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_30 | StmtNode | assignment | 0x67941c | 15 |
| expr_31 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000024, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67941c | 16 |
| expr_33 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | store | 0x679420 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002c, 8), (register, 0x5008, 8) | — | — |
| stmt_36 | StmtNode | store | 0x679420 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x679420 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x679424 | 20 |
| expr_41 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x18, 4) | — | — |
| stmt_42 | StmtNode | call | 0x67942c | 21 |
| expr_43 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x67943c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x67943c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6793fc | (ram, 0x6791f0, 8)((unique, 0x10000084, 8)) |  | (ram, 0x6791f0, 8), (unique, 0x10000084, 8) | inferred |
| 1 | 0x6793fc | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x679404 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 3 | 0x679408 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x18, 8) | inferred |
| 4 | 0x67940c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 5 | 0x67940c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 6 | 0x67940c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8), (const, 0x10, 8) | inferred |
| 7 | 0x67940c | (unique, 0x1000008c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000008c, 8) | (unique, 0xc200, 8) | inferred |
| 8 | 0x679418 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 9 | 0x679418 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 10 | 0x67941c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 11 | 0x67941c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 12 | 0x67941c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 13 | 0x67941c | (unique, 0x10000074, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x5, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000054, 8), (const, 0x5, 8) | inferred |
| 14 | 0x67941c | (unique, 0x10000024, 8) = ptradd((unique, 0x10000074, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000074, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 15 | 0x67941c | (unique, 0x10000094, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000024, 8) | inferred |
| 16 | 0x67941c | (unique, 0x1000009c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000009c, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x679420 | *((unique, 0x1000002c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002c, 8), (register, 0x5008, 8) | exact |
| 18 | 0x679420 | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 19 | 0x679420 | (unique, 0x1000002c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x679424 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x18, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x18, 4) | inferred |
| 21 | 0x67942c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x67943c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x67943c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6793ec\n0x67943c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6793ec | 0x67943c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6793ec\n0x67943f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6793ec | 0x67943f | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6791f0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000002c, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_callee["Save"]
    Save -->|"call"| Save_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Save` | `CVehicle` | `0x6791f0` | `0x6793fc` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679408` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679424` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67942c` | No | Yes | free |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c030` | — | — | INDIRECTION | No | Yes |
| `0x8df2c8` | — | — | DATA | No | Yes |
| `0x93d010` | — | — | DATA | No | Yes |
| `0x93bd58` | — | — | DATA | No | Yes |
| `0x93c6d0` | — | — | DATA | No | Yes |
| `0x93c920` | — | — | DATA | No | Yes |
| `0x93cb70` | — | — | DATA | No | Yes |
| `0x93cdc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::Save | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
