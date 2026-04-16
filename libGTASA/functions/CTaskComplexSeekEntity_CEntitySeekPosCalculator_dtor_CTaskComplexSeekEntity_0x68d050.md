# Function: `~CTaskComplexSeekEntity`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculator>::~CTaskComplexSeekEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68d050` |
| **Signature** | `void ~CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x68d050` .. `0x68d097` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:316
DWARF DIE: d0ca8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68d050
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * Signature: void ~CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * TYPE: CEntity * | CEntity
 */

/* TaskSeekEntity.h:316
   DWARF DIE: d0ca8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this) */

void __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculator>::~CTaskComplexSeekEntity
          (CTaskComplexSeekEntity<CEntitySeekPosCalculator> *this)

{
  CEntity *this_00;
  
                    /* Begin: inline void
                       ~CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculator> *
                       this) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSeekEntity_009318c0;
  this_00 = this->m_pEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pEntity);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68d070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8)` | Store value to memory address |
| 1 | `0x68d070` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9318c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x68d070` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68d070` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x68d070` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x68d070` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 6 | `0x68d074` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x68d074` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x68d078` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x68d078` | **CBRANCH** | `` | `(ram, 0x68d080, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x68d07c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x68d084` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000004c, 8)` | Direct function call |
| 12 | `0x68d084` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x68d094` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x68d094` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 49 | 105 | 56 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 35 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68d050 | — |
| block_1 | BlockNode | B1 | 0x68d07c | — |
| block_2 | BlockNode | B2 | 0x68d080 | — |
| stmt_0 | StmtNode | store | 0x68d070 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x68d070 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9318c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x68d070 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68d070 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x68d070 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68d070 | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_12 | StmtNode | load | 0x68d074 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x68d074 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x68d078 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x68d078 | 9 |
| expr_19 | ExprNode | None (ram, 0x68d080, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x68d07c | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | call | 0x68d084 | 11 |
| expr_23 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x68d084 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x68d094 | 13 |
| expr_27 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x68d094 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68d070 | *((unique, 0x1000003c, 8)) = (unique, 0x10000044, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | exact |
| 1 | 0x68d070 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9318c0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9318c0, 8) | inferred |
| 2 | 0x68d070 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x68d070 | (unique, 0x10000034, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 4 | 0x68d070 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 5 | 0x68d070 | (unique, 0x10000044, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000001c, 8) | inferred |
| 6 | 0x68d074 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x68d074 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x68d078 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x68d078 | if ((unique, 0x31600, 1)) goto (ram, 0x68d080, 1) |  | (ram, 0x68d080, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x68d07c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x68d084 | (ram, 0x31e360, 8)((unique, 0x1000004c, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000004c, 8) | inferred |
| 12 | 0x68d084 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x68d094 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x68d094 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x68d050\n0x68d078"]
    BB1["Block 1\n0x68d07c\n0x68d07c"]
    BB2["Block 2\n0x68d080\n0x68d094"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68d050 | 0x68d078 | 0 | 2 |
| 1 | 0x68d07c | 0x68d07c | 1 | 1 |
| 2 | 0x68d080 | 0x68d094 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x68d050\n0x68d07b"]
    BB1["Block 1\n0x68d07c\n0x68d07f"]
    BB2["Block 2\n0x68d080\n0x68d097"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68d050 | 0x68d07b | 11 |
| 1 | 0x68d07c | 0x68d07f | 1 |
| 2 | 0x68d080 | 0x68d097 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003c, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexSeekEntity["~CTaskComplexSeekEntity"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexSeekEntity -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexSeekEntity -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexSeekEntity -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x68d07c` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x68d084` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x68d094` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c7c8` | — | — | INDIRECTION | No | Yes |
| `0x8e1340` | — | — | DATA | No | Yes |
| `0x9318c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculator>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculator_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateTask()
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

