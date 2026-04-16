# Function: `DeAllocateData`

> **Qualified Name:** `CPlayerPedData::DeAllocateData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f131c` |
| **Signature** | `void DeAllocateData(CPlayerPedData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPedData` |
| **Class** | `CPlayerPedData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5f131c` .. `0x5f1363` |

## Function Metadata

**Comment:**

player.cpp:2456
DWARF DIE: a4ef7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeAllocateData(CPlayerPedData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f131c
 * Qualified namespace: CPlayerPedData
 * Class / struct (namespace): CPlayerPedData
 * Signature: void DeAllocateData(CPlayerPedData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAEPoliceScannerAudioEntity @ 0x319080 | CAEPoliceScannerAudioEntity
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:2456
   DWARF DIE: a4ef7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeAllocateData(CPlayerPedData * this) */

void __thiscall CPlayerPedData::DeAllocateData(CPlayerPedData *this)

{
  CWanted *pCVar1;
  
  pCVar1 = this->m_Wanted;
  if (pCVar1 != (CWanted *)0x0) {
                    /* Begin: inline void ~CWanted(CWanted * this) */
    CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity(&pCVar1->m_PoliceScannerAudioEntity);
    operator_delete(pCVar1);
  }
  this->m_Wanted = (CWanted *)0x0;
  if (this->m_pClothes != (CPedClothesDesc *)0x0) {
    operator_delete(this->m_pClothes);
  }
  this->m_pClothes = (CPedClothesDesc *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f132c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 1 | `0x5f132c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f1330` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5f1330` | **CBRANCH** | `` | `(ram, 0x5f1344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f1334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f1338` | **CALL** | `` | `(ram, 0x319080, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x5f1340` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 7 | `0x5f1344` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5f1344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f1348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x5f1348` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f134c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x5f134c` | **CBRANCH** | `` | `(ram, 0x5f1354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5f1350` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x5f1354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x5f1354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f1360` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 125 | 128 | 3 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 21 | 129 | 108 |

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
| block_0 | BlockNode | B0 | 0x5f131c | — |
| block_1 | BlockNode | B1 | 0x5f1334 | — |
| block_2 | BlockNode | B2 | 0x5f1344 | — |
| block_3 | BlockNode | B3 | 0x5f1350 | — |
| block_4 | BlockNode | B4 | 0x5f1354 | — |
| stmt_0 | StmtNode | load | 0x5f132c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f132c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f1330 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5f1330 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f1344, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f1334 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x308, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5f1338 | 5 |
| expr_11 | ExprNode | None (ram, 0x319080, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5f1340 | 6 |
| expr_13 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5f1344 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f1344 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5f1348 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f1348 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f134c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5f134c | 12 |
| expr_25 | ExprNode | None (ram, 0x5f1354, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5f1350 | 13 |
| expr_27 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5f1354 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f1354 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | return | 0x5f1360 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f132c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 1 | 0x5f132c | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f1330 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f1330 | if ((unique, 0x31600, 1)) goto (ram, 0x5f1344, 1) |  | (ram, 0x5f1344, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5f1334 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x308, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x308, 8) | inferred |
| 5 | 0x5f1338 | (ram, 0x319080, 8)((unique, 0x23700, 8)) |  | (ram, 0x319080, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x5f1340 | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 7 | 0x5f1344 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5f1344 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5f1348 | *((unique, 0x1000002d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 8) | exact |
| 10 | 0x5f1348 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f134c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f134c | if ((unique, 0x31600, 1)) goto (ram, 0x5f1354, 1) |  | (ram, 0x5f1354, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x5f1350 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x5f1354 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x5f1354 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5f1360 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f131c\n0x5f1330"]
    BB1["Block 1\n0x5f1334\n0x5f1340"]
    BB2["Block 2\n0x5f1344\n0x5f134c"]
    BB3["Block 3\n0x5f1350\n0x5f1350"]
    BB4["Block 4\n0x5f1354\n0x5f1360"]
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
| 0 | 0x5f131c | 0x5f1330 | 0 | 2 |
| 1 | 0x5f1334 | 0x5f1340 | 1 | 1 |
| 2 | 0x5f1344 | 0x5f134c | 2 | 2 |
| 3 | 0x5f1350 | 0x5f1350 | 1 | 1 |
| 4 | 0x5f1354 | 0x5f1360 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f131c\n0x5f1333"]
    BB1["Block 1\n0x5f1334\n0x5f1343"]
    BB2["Block 2\n0x5f1344\n0x5f134f"]
    BB3["Block 3\n0x5f1350\n0x5f1353"]
    BB4["Block 4\n0x5f1354\n0x5f1363"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f131c | 0x5f1333 | 6 |
| 1 | 0x5f1334 | 0x5f1343 | 4 |
| 2 | 0x5f1344 | 0x5f134f | 3 |
| 3 | 0x5f1350 | 0x5f1353 | 1 |
| 4 | 0x5f1354 | 0x5f1363 | 4 |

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
| global_write | addr: (unique, 0x1000002d, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeAllocateData["DeAllocateData"]
    DeAllocateData_caller["DeAllocateData"]
    DeAllocateData_caller --> DeAllocateData
    _CAEPoliceScannerAudioEntity_callee["~CAEPoliceScannerAudioEntity"]
    DeAllocateData -->|"call"| _CAEPoliceScannerAudioEntity_callee
    operator_delete_callee["operator.delete"]
    DeAllocateData -->|"call"| operator_delete_callee
    operator_delete_callee["operator.delete"]
    DeAllocateData -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeAllocateData` | `CPlayerPedData` | `0x326d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAEPoliceScannerAudioEntity` | `CAEPoliceScannerAudioEntity` | `0x319080` | `0x5f1338` | No | Yes | ~CAEPoliceScannerAudioEntity |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f1340` | No | Yes | operator.delete |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f1350` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944768` | — | — | DATA | No | Yes |
| `0x326d7c` | CPlayerPedData::DeAllocateData | CPlayerPedData | COMPUTED_CALL | Yes | Yes |
| `0x8791c8` | — | — | INDIRECTION | No | Yes |
| `0x8d2a38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPedData::DeAllocateData | CPlayerPedData | WRITE | Yes | Yes |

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

