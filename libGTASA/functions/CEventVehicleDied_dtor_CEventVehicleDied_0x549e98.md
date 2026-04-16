# Function: `~CEventVehicleDied`

> **Qualified Name:** `CEventVehicleDied::~CEventVehicleDied`

| Property | Value |
| -------- | ----- |
| **Address** | `0x549e98` |
| **Signature** | `void ~CEventVehicleDied(CEventVehicleDied * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleDied` |
| **Class** | `CEventVehicleDied` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x549e98` .. `0x549ebf` |

## Function Metadata

**Comment:**

Events.cpp:5899
DWARF DIE: 7bb939
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEventVehicleDied(CEventVehicleDied * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x549e98
 * Qualified namespace: CEventVehicleDied
 * Class / struct (namespace): CEventVehicleDied
 * Signature: void ~CEventVehicleDied(CEventVehicleDied * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEventVehicleDied * | CEventVehicleDied
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5899
   DWARF DIE: 7bb939
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEventVehicleDied(CEventVehicleDied * this) */

void __thiscall CEventVehicleDied::~CEventVehicleDied(CEventVehicleDied *this)

{
  CVehicle *this_00;
  
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventVehicleDied_0092df28;
  this_00 = this->m_pDeadVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pDeadVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x549ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 1 | `0x549ea8` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92df28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x549ea8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x549ea8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x549ea8` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 5 | `0x549eac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 6 | `0x549eac` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x549eb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x549eb0` | **CBRANCH** | `` | `(ram, 0x549ebc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x549eb8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 10 | `0x549eb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x549eb8` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x549eb8` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x549ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 35 | 36 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 14 | 39 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleDied * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x549e98 | — |
| block_1 | BlockNode | B1 | 0x549ebc | — |
| block_2 | BlockNode | B2 | 0x549eb4 | — |
| stmt_0 | StmtNode | store | 0x549ea8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x549ea8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92df28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x549ea8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x549ea8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x549ea8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_10 | StmtNode | load | 0x549eac | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x549eac | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x549eb0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x549eb0 | 8 |
| expr_17 | ExprNode | None (ram, 0x549ebc, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x549eb8 | 9 |
| expr_19 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_20 | StmtNode | return | 0x549eb8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x549eb8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x549eb8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | return | 0x549ebc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x549ea8 | *((unique, 0x10000022, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | exact |
| 1 | 0x549ea8 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92df28, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92df28, 8) | inferred |
| 2 | 0x549ea8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x549ea8 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x549ea8 | (unique, 0x1000002a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000000a, 8) | inferred |
| 5 | 0x549eac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 6 | 0x549eac | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x549eb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x549eb0 | if ((unique, 0x31600, 1)) goto (ram, 0x549ebc, 1) |  | (ram, 0x549ebc, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x549eb8 | (ram, 0x32e120, 8)((unique, 0x10000032, 8), (unique, 0x1000003a, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | inferred |
| 10 | 0x549eb8 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x549eb8 | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x549eb8 | (unique, 0x1000003a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000003a, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x549ebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x549e98\n0x549eb0"]
    BB1["Block 1\n0x549ebc\n0x549ebc"]
    BB2["Block 2\n0x549eb4\n0x549eb8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x549e98 | 0x549eb0 | 0 | 2 |
| 1 | 0x549ebc | 0x549ebc | 1 | 0 |
| 2 | 0x549eb4 | 0x549eb8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x549e98\n0x549eb3"]
    BB1["Block 1\n0x549eb4\n0x549ebb"]
    BB2["Block 2\n0x549ebc\n0x549ebf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x549e98 | 0x549eb3 | 7 |
| 1 | 0x549eb4 | 0x549ebb | 2 |
| 2 | 0x549ebc | 0x549ebf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDied * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000022, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventVehicleDied["~CEventVehicleDied"]
    _CEventVehicleDied_caller["~CEventVehicleDied"]
    _CEventVehicleDied_caller --> _CEventVehicleDied
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventVehicleDied -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventVehicleDied` | `CEventVehicleDied` | `0x32f1f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x549eb8` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9489a8` | — | — | DATA | No | Yes |
| `0x32f1fc` | CEventVehicleDied::~CEventVehicleDied | CEventVehicleDied | COMPUTED_CALL | Yes | Yes |
| `0x8746d8` | — | — | INDIRECTION | No | Yes |
| `0x8c00a8` | — | — | DATA | No | Yes |
| `0x92df28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CEventVehicleDied::~CEventVehicleDied | CEventVehicleDied | DATA | Yes | Yes |

## Class Context: `CEventVehicleDied`

```mermaid
classDiagram
    class CEventVehicleDied {
        CEvent super_CEvent
        CVehicle * m_pDeadVehicle
        bool m_bLeavingVehicle
        CEventVehicleDied()
        ~CEventVehicleDied()
        CEventVehicleDied()
        virtual ~CEventVehicleDied()
        virtual ~CEventVehicleDied()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92df18`
