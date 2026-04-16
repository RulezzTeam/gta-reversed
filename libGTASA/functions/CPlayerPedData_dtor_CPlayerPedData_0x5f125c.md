# Function: `~CPlayerPedData`

> **Qualified Name:** `CPlayerPedData::~CPlayerPedData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f125c` |
| **Signature** | `void ~CPlayerPedData(CPlayerPedData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPedData` |
| **Class** | `CPlayerPedData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5f125c` .. `0x5f12a3` |

## Function Metadata

**Comment:**

player.cpp:2351
DWARF DIE: a4e579
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPlayerPedData(CPlayerPedData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f125c
 * Qualified namespace: CPlayerPedData
 * Class / struct (namespace): CPlayerPedData
 * Signature: void ~CPlayerPedData(CPlayerPedData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAEPoliceScannerAudioEntity @ 0x319080 | CAEPoliceScannerAudioEntity
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:2351
   DWARF DIE: a4e579
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPlayerPedData(CPlayerPedData * this) */

void __thiscall CPlayerPedData::~CPlayerPedData(CPlayerPedData *this)

{
  CWanted *pCVar1;
  
  pCVar1 = this->m_Wanted;
  if (pCVar1 != (CWanted *)0x0) {
                    /* Begin: inline void ~CWanted(CWanted * this) */
    CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity(&pCVar1->m_PoliceScannerAudioEntity);
    operator_delete(pCVar1);
    this->m_Wanted = (CWanted *)0x0;
  }
  if (this->m_pClothes != (CPedClothesDesc *)0x0) {
    operator_delete(this->m_pClothes);
    this->m_pClothes = (CPedClothesDesc *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f126c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 1 | `0x5f126c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f1270` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5f1270` | **CBRANCH** | `` | `(ram, 0x5f1288, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f1274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f1278` | **CALL** | `` | `(ram, 0x319080, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x5f1280` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 7 | `0x5f1284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000025, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x5f1284` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f1288` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5f1288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f128c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x5f128c` | **CBRANCH** | `` | `(ram, 0x5f1298, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5f1290` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x5f1294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x5f1294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f12a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 129 | 132 | 3 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 21 | 133 | 112 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPedData * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f125c | — |
| block_1 | BlockNode | B1 | 0x5f1274 | — |
| block_2 | BlockNode | B2 | 0x5f1288 | — |
| block_3 | BlockNode | B3 | 0x5f1290 | — |
| block_4 | BlockNode | B4 | 0x5f1298 | — |
| stmt_0 | StmtNode | load | 0x5f126c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f126c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f1270 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5f1270 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f1288, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f1274 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x308, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5f1278 | 5 |
| expr_11 | ExprNode | None (ram, 0x319080, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5f1280 | 6 |
| expr_13 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5f1284 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f1284 | 8 |
| expr_17 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5f1288 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f1288 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f128c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5f128c | 12 |
| expr_25 | ExprNode | None (ram, 0x5f1298, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5f1290 | 13 |
| expr_27 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5f1294 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f1294 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | return | 0x5f12a0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f126c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 1 | 0x5f126c | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f1270 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f1270 | if ((unique, 0x31600, 1)) goto (ram, 0x5f1288, 1) |  | (ram, 0x5f1288, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5f1274 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x308, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x308, 8) | inferred |
| 5 | 0x5f1278 | (ram, 0x319080, 8)((unique, 0x23700, 8)) |  | (ram, 0x319080, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x5f1280 | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 7 | 0x5f1284 | *((unique, 0x10000025, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000025, 8), (const, 0x0, 8) | exact |
| 8 | 0x5f1284 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f1288 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5f1288 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5f128c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f128c | if ((unique, 0x31600, 1)) goto (ram, 0x5f1298, 1) |  | (ram, 0x5f1298, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x5f1290 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x5f1294 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x5f1294 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5f12a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f125c\n0x5f1270"]
    BB1["Block 1\n0x5f1274\n0x5f1284"]
    BB2["Block 2\n0x5f1288\n0x5f128c"]
    BB3["Block 3\n0x5f1290\n0x5f1294"]
    BB4["Block 4\n0x5f1298\n0x5f12a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f125c | 0x5f1270 | 0 | 2 |
| 1 | 0x5f1274 | 0x5f1284 | 1 | 1 |
| 2 | 0x5f1288 | 0x5f128c | 2 | 2 |
| 3 | 0x5f1290 | 0x5f1294 | 1 | 1 |
| 4 | 0x5f1298 | 0x5f12a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f125c\n0x5f1273"]
    BB1["Block 1\n0x5f1274\n0x5f1287"]
    BB2["Block 2\n0x5f1288\n0x5f128f"]
    BB3["Block 3\n0x5f1290\n0x5f1297"]
    BB4["Block 4\n0x5f1298\n0x5f12a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f125c | 0x5f1273 | 6 |
| 1 | 0x5f1274 | 0x5f1287 | 5 |
| 2 | 0x5f1288 | 0x5f128f | 2 |
| 3 | 0x5f1290 | 0x5f1297 | 2 |
| 4 | 0x5f1298 | 0x5f12a3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPedData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319080, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0x10000025, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPlayerPedData["~CPlayerPedData"]
    _CPlayerPedData_caller["~CPlayerPedData"]
    _CPlayerPedData_caller --> _CPlayerPedData
    _CAEPoliceScannerAudioEntity_callee["~CAEPoliceScannerAudioEntity"]
    _CPlayerPedData -->|"call"| _CAEPoliceScannerAudioEntity_callee
    operator_delete_callee["operator.delete"]
    _CPlayerPedData -->|"call"| operator_delete_callee
    operator_delete_callee["operator.delete"]
    _CPlayerPedData -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPlayerPedData` | `CPlayerPedData` | `0x331100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAEPoliceScannerAudioEntity` | `CAEPoliceScannerAudioEntity` | `0x319080` | `0x5f1278` | No | Yes | ~CAEPoliceScannerAudioEntity |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f1280` | No | Yes | operator.delete |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f1290` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949930` | — | — | DATA | No | Yes |
| `0x33110c` | CPlayerPedData::~CPlayerPedData | CPlayerPedData | COMPUTED_CALL | Yes | Yes |
| `0x8791b8` | — | — | INDIRECTION | No | Yes |
| `0x8d29f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPedData::~CPlayerPedData | CPlayerPedData | WRITE | Yes | Yes |

## Class Context: `CPlayerPedData`

```mermaid
classDiagram
    class CPlayerPedData {
        CWanted * m_Wanted
        CPedClothesDesc * m_pClothes
        CCopPed * m_ArrestingOfficer
        CVector2D m_vecFightMovement
        float m_moveBlendRatio
        AllocateData()
        SetInitialState()
        DeAllocateData()
        ~CPlayerPedData()
        CPlayerPedData()
    }
    note "No inheritance relations found"
```

