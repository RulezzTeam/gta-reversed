# Function: `~CTaskComplexWalkRoundObject`

> **Qualified Name:** `CTaskComplexWalkRoundObject::~CTaskComplexWalkRoundObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71f03c` |
| **Signature** | `void ~CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundObject` |
| **Class** | `CTaskComplexWalkRoundObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x71f03c` .. `0x71f08f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2214
DWARF DIE: f59230
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71f03c
 * Qualified namespace: CTaskComplexWalkRoundObject
 * Class / struct (namespace): CTaskComplexWalkRoundObject
 * Signature: void ~CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: operator_delete @ 0x321b30 | CPointRoute
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 */

/* TaskCollisionResponse.cpp:2214
   DWARF DIE: f59230
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject * this)
    */

void __thiscall
CTaskComplexWalkRoundObject::~CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject *this)

{
  CEntity *this_00;
  
                    /* Begin: inline void ~CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject *
                       this) */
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
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71f05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8)` | Store value to memory address |
| 1 | `0x71f05c` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x937d68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71f05c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71f05c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71f05c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71f05c` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 6 | `0x71f060` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x71f060` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71f064` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x71f064` | **CBRANCH** | `` | `(ram, 0x71f06c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71f068` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x71f06c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x71f06c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71f070` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x71f070` | **CBRANCH** | `` | `(ram, 0x71f078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x71f074` | **CALL** | `` | `(ram, 0x321b30, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x71f07c` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000005e, 8)` | Direct function call |
| 17 | `0x71f07c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x71f08c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x71f08c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 55 | 136 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71f03c | — |
| block_1 | BlockNode | B1 | 0x71f068 | — |
| block_2 | BlockNode | B2 | 0x71f06c | — |
| block_3 | BlockNode | B3 | 0x71f074 | — |
| block_4 | BlockNode | B4 | 0x71f078 | — |
| stmt_0 | StmtNode | store | 0x71f05c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71f05c | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x937d68, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71f05c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71f05c | 3 |
| expr_7 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71f05c | 4 |
| expr_9 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71f05c | 5 |
| expr_11 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000026, 8) | — | — |
| stmt_12 | StmtNode | load | 0x71f060 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71f060 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71f064 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x71f064 | 9 |
| expr_19 | ExprNode | None (ram, 0x71f06c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x71f068 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | load | 0x71f06c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71f06c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71f070 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x71f070 | 14 |
| expr_29 | ExprNode | None (ram, 0x71f078, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x71f074 | 15 |
| expr_31 | ExprNode | None (ram, 0x321b30, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | call | 0x71f07c | 16 |
| expr_33 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71f07c | 17 |
| expr_35 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x71f08c | 18 |
| expr_37 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x71f08c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71f05c | *((unique, 0x1000004e, 8)) = (unique, 0x10000056, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8) | exact |
| 1 | 0x71f05c | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x937d68, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x937d68, 8) | inferred |
| 2 | 0x71f05c | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71f05c | (unique, 0x10000046, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x71f05c | (unique, 0x1000004e, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71f05c | (unique, 0x10000056, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000026, 8) | inferred |
| 6 | 0x71f060 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x71f060 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x71f064 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71f064 | if ((unique, 0x31600, 1)) goto (ram, 0x71f06c, 1) |  | (ram, 0x71f06c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x71f068 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x71f06c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x71f06c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x71f070 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71f070 | if ((unique, 0x31600, 1)) goto (ram, 0x71f078, 1) |  | (ram, 0x71f078, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x71f074 | (ram, 0x321b30, 8)((register, 0x4000, 8)) |  | (ram, 0x321b30, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x71f07c | (ram, 0x31e360, 8)((unique, 0x1000005e, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000005e, 8) | inferred |
| 17 | 0x71f07c | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x71f08c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x71f08c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71f03c\n0x71f064"]
    BB1["Block 1\n0x71f068\n0x71f068"]
    BB2["Block 2\n0x71f06c\n0x71f070"]
    BB3["Block 3\n0x71f074\n0x71f074"]
    BB4["Block 4\n0x71f078\n0x71f08c"]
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
| 0 | 0x71f03c | 0x71f064 | 0 | 2 |
| 1 | 0x71f068 | 0x71f068 | 1 | 1 |
| 2 | 0x71f06c | 0x71f070 | 2 | 2 |
| 3 | 0x71f074 | 0x71f074 | 1 | 1 |
| 4 | 0x71f078 | 0x71f08c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71f03c\n0x71f067"]
    BB1["Block 1\n0x71f068\n0x71f06b"]
    BB2["Block 2\n0x71f06c\n0x71f073"]
    BB3["Block 3\n0x71f074\n0x71f077"]
    BB4["Block 4\n0x71f078\n0x71f08f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71f03c | 0x71f067 | 11 |
| 1 | 0x71f068 | 0x71f06b | 1 |
| 2 | 0x71f06c | 0x71f073 | 2 |
| 3 | 0x71f074 | 0x71f077 | 1 |
| 4 | 0x71f078 | 0x71f08f | 6 |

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
| global_write | addr: (unique, 0x1000004e, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x321b30, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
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
    operator_delete_callee["operator_delete"]
    _CTaskComplexWalkRoundObject -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x71f068` | No | Yes | CleanUpOldReference |
| `operator_delete` | `CPointRoute` | `0x321b30` | `0x71f074` | No | Yes | operator_delete |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x71f07c` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x71f08c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b60` | — | — | INDIRECTION | No | Yes |
| `0x8f6928` | — | — | DATA | No | Yes |
| `0x937d70` | — | — | DATA | No | Yes |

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
