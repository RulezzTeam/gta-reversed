# Function: `~CTaskComplexInvestigateDisturbance`

> **Qualified Name:** `CTaskComplexInvestigateDisturbance::~CTaskComplexInvestigateDisturbance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d948` |
| **Signature** | `void ~CTaskComplexInvestigateDisturbance(CTaskComplexInvestigateDisturbance * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexInvestigateDisturbance` |
| **Class** | `CTaskComplexInvestigateDisturbance` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x73d948` .. `0x73d987` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6957
DWARF DIE: fce1e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexInvestigateDisturbance(CTaskComplexInvestigateDisturbance * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73d948
 * Qualified namespace: CTaskComplexInvestigateDisturbance
 * Class / struct (namespace): CTaskComplexInvestigateDisturbance
 * Signature: void ~CTaskComplexInvestigateDisturbance(CTaskComplexInvestigateDisturbance * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexInvestigateDisturbance * | CTaskComplexInvestigateDisturbance
 * TYPE: CEntity * | CEntity
 */

/* TaskGoTo.cpp:6957
   DWARF DIE: fce1e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskComplexInvestigateDisturbance(CTaskComplexInvestigateDisturbance * this) */

void __thiscall
CTaskComplexInvestigateDisturbance::~CTaskComplexInvestigateDisturbance
          (CTaskComplexInvestigateDisturbance *this)

{
  CEntity *this_00;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexInvestigateDisturbance_00939800;
  this_00 = this->m_pSourceEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pSourceEntity);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73d968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 1 | `0x73d968` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x939800, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73d968` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73d968` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73d968` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73d968` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 6 | `0x73d96c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x73d96c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73d970` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x73d970` | **CBRANCH** | `` | `(ram, 0x73d978, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73d974` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x73d984` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000043, 8)` | Direct function call |
| 12 | `0x73d984` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x73d984` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 85 | 90 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 35 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexInvestigateDisturbance * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73d948 | — |
| block_1 | BlockNode | B1 | 0x73d974 | — |
| block_2 | BlockNode | B2 | 0x73d978 | — |
| stmt_0 | StmtNode | store | 0x73d968 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73d968 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x939800, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73d968 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73d968 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73d968 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73d968 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_12 | StmtNode | load | 0x73d96c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73d96c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73d970 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x73d970 | 9 |
| expr_19 | ExprNode | None (ram, 0x73d978, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x73d974 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | call | 0x73d984 | 11 |
| expr_23 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000043, 8) | — | — |
| stmt_24 | StmtNode | return | 0x73d984 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73d984 | 13 |
| expr_27 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73d968 | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 1 | 0x73d968 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x939800, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x939800, 8) | inferred |
| 2 | 0x73d968 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73d968 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x73d968 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73d968 | (unique, 0x1000003b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000013, 8) | inferred |
| 6 | 0x73d96c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x73d96c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x73d970 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73d970 | if ((unique, 0x31600, 1)) goto (ram, 0x73d978, 1) |  | (ram, 0x73d978, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x73d974 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x73d984 | (ram, 0x31e360, 8)((unique, 0x10000043, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000043, 8) | inferred |
| 12 | 0x73d984 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x73d984 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x73d948\n0x73d970"]
    BB1["Block 1\n0x73d974\n0x73d974"]
    BB2["Block 2\n0x73d978\n0x73d984"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d948 | 0x73d970 | 0 | 2 |
| 1 | 0x73d974 | 0x73d974 | 1 | 1 |
| 2 | 0x73d978 | 0x73d984 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x73d948\n0x73d973"]
    BB1["Block 1\n0x73d974\n0x73d977"]
    BB2["Block 2\n0x73d978\n0x73d987"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73d948 | 0x73d973 | 11 |
| 1 | 0x73d974 | 0x73d977 | 1 |
| 2 | 0x73d978 | 0x73d987 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexInvestigateDisturbance * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000033, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexInvestigateDisturbance["~CTaskComplexInvestigateDisturbance"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexInvestigateDisturbance -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexInvestigateDisturbance -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x73d974` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x73d984` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882e48` | — | — | INDIRECTION | No | Yes |
| `0x8fb7a8` | — | — | DATA | No | Yes |
| `0x939800` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexInvestigateDisturbance::~CTaskComplexInvestigateDisturbance | CTaskComplexInvestigateDisturbance | WRITE | Yes | Yes |

## Class Context: `CTaskComplexInvestigateDisturbance`

```mermaid
classDiagram
    class CTaskComplexInvestigateDisturbance {
        CTaskComplex super_CTaskComplex
        CVector m_vTargetPos
        CEntity * m_pSourceEntity
        CTaskComplexInvestigateDisturbance()
        CTaskComplexInvestigateDisturbance()
        virtual ~CTaskComplexInvestigateDisturbance()
        virtual ~CTaskComplexInvestigateDisturbance()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9397f0`
