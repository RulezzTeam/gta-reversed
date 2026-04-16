# Function: `CTaskSimpleIKManager`

> **Qualified Name:** `CTaskSimpleIKManager::CTaskSimpleIKManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6ac4` |
| **Signature** | `void CTaskSimpleIKManager(CTaskSimpleIKManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKManager` |
| **Class** | `CTaskSimpleIKManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6f6ac4` .. `0x6f6aff` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4905
DWARF DIE: ee1b9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleIKManager(CTaskSimpleIKManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6ac4
 * Qualified namespace: CTaskSimpleIKManager
 * Class / struct (namespace): CTaskSimpleIKManager
 * Signature: void CTaskSimpleIKManager(CTaskSimpleIKManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4905
   DWARF DIE: ee1b9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleIKManager(CTaskSimpleIKManager * this) */

void __thiscall CTaskSimpleIKManager::CTaskSimpleIKManager(CTaskSimpleIKManager *this)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_pIKChainTasks[1] = (CTaskSimpleIKChain *)0x0;
  this->m_pIKChainTasks[0] = (CTaskSimpleIKChain *)0x0;
  this->m_pIKChainTasks[3] = (CTaskSimpleIKChain *)0x0;
  this->m_pIKChainTasks[2] = (CTaskSimpleIKChain *)0x0;
  this->m_aborting = '\0';
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleIKManager_009354c8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6ad4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000091, 8)` | Direct function call |
| 1 | `0x6f6ad4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f6ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x6f6ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x6f6ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x6f6ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x6f6ae4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f6ae4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f6ae4` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f6ae4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f6ae4` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000029, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6f6ae4` | **PTRADD** | `(unique, 0x10000009, 8)` | `(unique, 0x10000039, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6f6ae4` | **PTRADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000049, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6f6ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x6f6ae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f6af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x10000099, 8)` | Store value to memory address |
| 16 | `0x6f6af0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x9354c8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f6af0` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f6af0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f6af0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f6af0` | **CAST** | `(unique, 0x10000099, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 21 | `0x6f6afc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 79 | 93 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6ac4 | — |
| stmt_0 | StmtNode | call | 0x6f6ad4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000091, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f6ad4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f6ae4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6f6ae4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f6ae4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6f6ae4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f6ae4 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f6ae4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f6ae4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f6ae4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f6ae4 | 10 |
| expr_21 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000029, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f6ae4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000039, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_24 | StmtNode | assignment | 0x6f6ae4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000049, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_26 | StmtNode | store | 0x6f6ae8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f6ae8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6f6af0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x10000099, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f6af0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x9354c8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f6af0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f6af0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f6af0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f6af0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000019, 8) | — | — |
| stmt_42 | StmtNode | return | 0x6f6afc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6ad4 | (ram, 0x32b7f0, 8)((unique, 0x10000091, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000091, 8) | inferred |
| 1 | 0x6f6ad4 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f6ae4 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 3 | 0x6f6ae4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 4 | 0x6f6ae4 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 5 | 0x6f6ae4 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 6 | 0x6f6ae4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6f6ae4 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6f6ae4 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6f6ae4 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6f6ae4 | (unique, 0x282300, 8) = ptradd((unique, 0x10000029, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000029, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6f6ae4 | (unique, 0x10000009, 8) = ptradd((unique, 0x10000039, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000039, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6f6ae4 | (unique, 0x10000011, 8) = ptradd((unique, 0x10000049, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000049, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6f6ae8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 14 | 0x6f6ae8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x6f6af0 | *((unique, 0x10000089, 8)) = (unique, 0x10000099, 8) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x10000099, 8) | exact |
| 16 | 0x6f6af0 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x9354c8, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x9354c8, 8) | inferred |
| 17 | 0x6f6af0 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f6af0 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f6af0 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f6af0 | (unique, 0x10000099, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000019, 8) | inferred |
| 21 | 0x6f6afc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6ac4\n0x6f6afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6ac4 | 0x6f6afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6ac4\n0x6f6aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6ac4 | 0x6f6aff | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleIKManager["CTaskSimpleIKManager"]
    CTaskSimpleIKManager_caller["CTaskSimpleIKManager"]
    CTaskSimpleIKManager_caller --> CTaskSimpleIKManager
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleIKManager -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleIKManager` | `CTaskSimpleIKManager` | `0x319030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f6ad4` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d8c8` | — | — | DATA | No | Yes |
| `0x31903c` | CTaskSimpleIKManager::CTaskSimpleIKManager | CTaskSimpleIKManager | COMPUTED_CALL | Yes | Yes |
| `0x87fcc8` | — | — | INDIRECTION | No | Yes |
| `0x8eede0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleIKManager::CTaskSimpleIKManager | CTaskSimpleIKManager | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleIKManager`

```mermaid
classDiagram
    class CTaskSimpleIKManager {
        CTaskSimple super_CTaskSimple
        CTaskSimpleIKChain *[4] m_pIKChainTasks
        bool8 m_aborting
        CTaskSimpleIKManager()
        AddIKChainTask()
        GetTaskAtSlot()
        CTaskSimpleIKManager()
        virtual ~CTaskSimpleIKManager()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9354b8`
