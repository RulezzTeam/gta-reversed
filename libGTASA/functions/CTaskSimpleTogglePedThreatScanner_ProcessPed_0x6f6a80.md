# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleTogglePedThreatScanner::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6a80` |
| **Signature** | `bool ProcessPed(CTaskSimpleTogglePedThreatScanner * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleTogglePedThreatScanner` |
| **Class** | `CTaskSimpleTogglePedThreatScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6f6a80` .. `0x6f6a9b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4880
DWARF DIE: ee1809
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleTogglePedThreatScanner * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6a80
 * Qualified namespace: CTaskSimpleTogglePedThreatScanner
 * Class / struct (namespace): CTaskSimpleTogglePedThreatScanner
 * Signature: bool ProcessPed(CTaskSimpleTogglePedThreatScanner * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskSimpleTogglePedThreatScanner * | CTaskSimpleTogglePedThreatScanner
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4880
   DWARF DIE: ee1809
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleTogglePedThreatScanner * this, CPed * pPed)
    */

bool __thiscall
CTaskSimpleTogglePedThreatScanner::ProcessPed(CTaskSimpleTogglePedThreatScanner *this,CPed *pPed)

{
  bool bVar1;
  bool bVar2;
  CPedIntelligence *pCVar3;
  
  pCVar3 = pPed->m_pPedIntelligence;
  bVar2 = this->m_bActivatedInVehicle;
  bVar1 = this->m_bActivatedDuringScriptCommands;
                    /* Begin: inline void SetPedThreatScannerActivationState(CPedIntelligence *
                       this, bool bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands)
                       Begin: inline void SetActivationState(CPedAcquaintanceScanner * this, bool
                       bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands) */
  (pCVar3->m_eventScanner).m_acquaintanceScanner.m_bActivatedEverywhere =
       this->m_bActivatedEverywhere;
  (pCVar3->m_eventScanner).m_acquaintanceScanner.m_bActivatedInVehicle = bVar2;
  (pCVar3->m_eventScanner).m_acquaintanceScanner.m_bActivatedDuringScriptCommands = bVar1;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f6a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f6a84` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f6a84` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f6a84` | **LOAD** | `(unique, 0x10000078, 1)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 5 | `0x6f6a84` | **LOAD** | `(unique, 0x10000079, 1)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 6 | `0x6f6a88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6f6a88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f6a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x10000078, 1)` | Store value to memory address |
| 9 | `0x6f6a90` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f6a90` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f6a90` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f6a90` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f6a90` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f6a90` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f6a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x10000079, 1)` | Store value to memory address |
| 16 | `0x6f6a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 17 | `0x6f6a94` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f6a94` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000028, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f6a94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000048, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f6a98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x6f6a98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x10000079, 1) | ? | — | 44 | 51 | 7 |
| pPed | (register, 0x4008, 8) | ? | — | 28 | 28 | 0 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1 | 48 | 47 |
| this | (register, 0x4000, 8) | ? | — | 30 | 42 | 12 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 6 | 14 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleTogglePedThreatScanner * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6a80 | — |
| stmt_0 | StmtNode | load | 0x6f6a80 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f6a80 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f6a84 | 2 |
| expr_5 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f6a84 | 3 |
| expr_7 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6f6a84 | 4 |
| expr_9 | ExprNode | (unique, 0x10000078, 1) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f6a84 | 5 |
| expr_11 | ExprNode | (unique, 0x10000079, 1) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6f6a88 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f6a88 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6f6a90 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x10000078, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f6a90 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4040, 8), (const, 0x2d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f6a90 | 10 |
| expr_21 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x108, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f6a90 | 11 |
| expr_23 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f6a90 | 12 |
| expr_25 | ExprNode | (unique, 0x10000092, 8) (register, 0x4040, 8), (const, 0x2d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f6a90 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x108, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f6a90 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0xd, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6f6a90 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x10000079, 1) | — | — |
| stmt_32 | StmtNode | store | 0x6f6a94 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f6a94 | 17 |
| expr_35 | ExprNode | (unique, 0x10000028, 8) (register, 0x4040, 8), (const, 0x2d0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f6a94 | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000028, 8), (const, 0x108, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f6a94 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000048, 8), (const, 0xe, 8) | — | — |
| stmt_40 | StmtNode | return | 0x6f6a98 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f6a98 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f6a80 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x6f6a84 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f6a84 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 4 | 0x6f6a84 | (unique, 0x10000078, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000078, 1) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 5 | 0x6f6a84 | (unique, 0x10000079, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000079, 1) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 6 | 0x6f6a88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6f6a88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 8 | 0x6f6a90 | *((unique, 0x1000008a, 8)) = (unique, 0x10000078, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x10000078, 1) | exact |
| 9 | 0x6f6a90 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 10 | 0x6f6a90 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x108, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x108, 8) | inferred |
| 11 | 0x6f6a90 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0xc, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0xc, 8) | inferred |
| 12 | 0x6f6a90 | (unique, 0x10000092, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x10000092, 8) | (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 13 | 0x6f6a90 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x108, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x108, 8) | inferred |
| 14 | 0x6f6a90 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0xd, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0xd, 8) | inferred |
| 15 | 0x6f6a90 | *((unique, 0x100000a2, 8)) = (unique, 0x10000079, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x10000079, 1) | exact |
| 16 | 0x6f6a94 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 17 | 0x6f6a94 | (unique, 0x10000028, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x10000028, 8) | (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 18 | 0x6f6a94 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x108, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000028, 8), (const, 0x108, 8) | inferred |
| 19 | 0x6f6a94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000048, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000048, 8), (const, 0xe, 8) | inferred |
| 20 | 0x6f6a98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x6f6a98 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6a80\n0x6f6a98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6a80 | 0x6f6a98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6a80\n0x6f6a9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6a80 | 0x6f6a9b | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleTogglePedThreatScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000008a, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleTogglePedThreatScanner` | `0x326070` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9440e8` | — | — | DATA | No | Yes |
| `0x32607c` | CTaskSimpleTogglePedThreatScanner::ProcessPed | CTaskSimpleTogglePedThreatScanner | COMPUTED_CALL | Yes | Yes |
| `0x87fcb8` | — | — | INDIRECTION | No | Yes |
| `0x8eeda8` | — | — | DATA | No | Yes |
| `0x935bb0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleTogglePedThreatScanner`

```mermaid
classDiagram
    class CTaskSimpleTogglePedThreatScanner {
        CTaskSimple super_CTaskSimple
        bool m_bActivatedEverywhere
        bool m_bActivatedInVehicle
        bool m_bActivatedDuringScriptCommands
        ProcessPed()
        CreateTask()
        CreateTask()
        virtual ProcessPed()
        virtual ~CTaskSimpleTogglePedThreatScanner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935b58`
