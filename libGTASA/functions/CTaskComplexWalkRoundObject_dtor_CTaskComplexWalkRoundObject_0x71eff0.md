# Function: `~CTaskComplexWalkRoundObject`

> **Qualified Name:** `CTaskComplexWalkRoundObject::~CTaskComplexWalkRoundObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71eff0` |
| **Signature** | `void ~CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundObject` |
| **Class** | `CTaskComplexWalkRoundObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x71eff0` .. `0x71f03b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2214
DWARF DIE: f591ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71eff0
 * Qualified namespace: CTaskComplexWalkRoundObject
 * Class / struct (namespace): CTaskComplexWalkRoundObject
 * Signature: void ~CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: operator_delete @ 0x321b30 | CPointRoute
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 */

/* TaskCollisionResponse.cpp:2214
   DWARF DIE: f591ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject * this)
    */

void __thiscall
CTaskComplexWalkRoundObject::~CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject *this)

{
  CEntity *this_00;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWalkRoundObject_00937d68;
  this_00 = this->m_pObject;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pObject);
  }
  if (this->m_pPointRoute != (CPointRoute *)0x0) {
    CPointRoute::operator_delete(this->m_pPointRoute);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71f010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8)` | Store value to memory address |
| 1 | `0x71f010` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x937d68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71f010` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71f010` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71f010` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71f010` | **CAST** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 6 | `0x71f014` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x71f014` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71f018` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x71f018` | **CBRANCH** | `` | `(ram, 0x71f020, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71f01c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x71f020` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x71f020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71f024` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x71f024` | **CBRANCH** | `` | `(ram, 0x71f02c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x71f028` | **CALL** | `` | `(ram, 0x321b30, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x71f038` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000055, 8)` | Direct function call |
| 17 | `0x71f038` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x71f038` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 35 | 4 |
| this | (register, 0x4000, 8) | ? | — | 115 | 121 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71eff0 | — |
| block_1 | BlockNode | B1 | 0x71f01c | — |
| block_2 | BlockNode | B2 | 0x71f020 | — |
| block_3 | BlockNode | B3 | 0x71f028 | — |
| block_4 | BlockNode | B4 | 0x71f02c | — |
| stmt_0 | StmtNode | store | 0x71f010 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71f010 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x937d68, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71f010 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71f010 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71f010 | 4 |
| expr_9 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71f010 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_12 | StmtNode | load | 0x71f014 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71f014 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71f018 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x71f018 | 9 |
| expr_19 | ExprNode | None (ram, 0x71f020, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x71f01c | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | load | 0x71f020 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71f020 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71f024 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x71f024 | 14 |
| expr_29 | ExprNode | None (ram, 0x71f02c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x71f028 | 15 |
| expr_31 | ExprNode | None (ram, 0x321b30, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | call | 0x71f038 | 16 |
| expr_33 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000055, 8) | — | — |
| stmt_34 | StmtNode | return | 0x71f038 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71f038 | 18 |
| expr_37 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71f010 | *((unique, 0x10000045, 8)) = (unique, 0x1000004d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | exact |
| 1 | 0x71f010 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x937d68, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x937d68, 8) | inferred |
| 2 | 0x71f010 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71f010 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 4 | 0x71f010 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71f010 | (unique, 0x1000004d, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000001d, 8) | inferred |
| 6 | 0x71f014 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x71f014 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x71f018 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71f018 | if ((unique, 0x31600, 1)) goto (ram, 0x71f020, 1) |  | (ram, 0x71f020, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x71f01c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x71f020 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x71f020 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x71f024 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71f024 | if ((unique, 0x31600, 1)) goto (ram, 0x71f02c, 1) |  | (ram, 0x71f02c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x71f028 | (ram, 0x321b30, 8)((register, 0x4000, 8)) |  | (ram, 0x321b30, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x71f038 | (ram, 0x31e360, 8)((unique, 0x10000055, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000055, 8) | inferred |
| 17 | 0x71f038 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x71f038 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71eff0\n0x71f018"]
    BB1["Block 1\n0x71f01c\n0x71f01c"]
    BB2["Block 2\n0x71f020\n0x71f024"]
    BB3["Block 3\n0x71f028\n0x71f028"]
    BB4["Block 4\n0x71f02c\n0x71f038"]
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
| 0 | 0x71eff0 | 0x71f018 | 0 | 2 |
| 1 | 0x71f01c | 0x71f01c | 1 | 1 |
| 2 | 0x71f020 | 0x71f024 | 2 | 2 |
| 3 | 0x71f028 | 0x71f028 | 1 | 1 |
| 4 | 0x71f02c | 0x71f038 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71eff0\n0x71f01b"]
    BB1["Block 1\n0x71f01c\n0x71f01f"]
    BB2["Block 2\n0x71f020\n0x71f027"]
    BB3["Block 3\n0x71f028\n0x71f02b"]
    BB4["Block 4\n0x71f02c\n0x71f03b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71eff0 | 0x71f01b | 11 |
| 1 | 0x71f01c | 0x71f01f | 1 |
| 2 | 0x71f020 | 0x71f027 | 2 |
| 3 | 0x71f028 | 0x71f02b | 1 |
| 4 | 0x71f02c | 0x71f03b | 4 |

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
| parameter | this | CTaskComplexWalkRoundObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000045, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x321b30, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexWalkRoundObject["~CTaskComplexWalkRoundObject"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexWalkRoundObject -->|"call"| CleanUpOldReference_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexWalkRoundObject -->|"call"| operator_delete_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexWalkRoundObject -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x71f01c` | No | Yes | CleanUpOldReference |
| `operator_delete` | `CPointRoute` | `0x321b30` | `0x71f028` | No | Yes | operator_delete |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x71f038` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b58` | — | — | INDIRECTION | No | Yes |
| `0x8f6908` | — | — | DATA | No | Yes |
| `0x937d68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWalkRoundObject::~CTaskComplexWalkRoundObject | CTaskComplexWalkRoundObject | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundObject`

```mermaid
classDiagram
    class CTaskComplexWalkRoundObject {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTargetPos
        CEntity * m_pObject
        CPointRoute * m_pPointRoute
        CTaskComplexWalkRoundObject()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundObject()
        virtual ~CTaskComplexWalkRoundObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937d58`
