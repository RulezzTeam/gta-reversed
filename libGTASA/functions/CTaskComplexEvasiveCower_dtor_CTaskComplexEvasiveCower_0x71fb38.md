# Function: `~CTaskComplexEvasiveCower`

> **Qualified Name:** `CTaskComplexEvasiveCower::~CTaskComplexEvasiveCower`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71fb38` |
| **Signature** | `void ~CTaskComplexEvasiveCower(CTaskComplexEvasiveCower * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEvasiveCower` |
| **Class** | `CTaskComplexEvasiveCower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x71fb38` .. `0x71fb77` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2580
DWARF DIE: f59d88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexEvasiveCower(CTaskComplexEvasiveCower * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71fb38
 * Qualified namespace: CTaskComplexEvasiveCower
 * Class / struct (namespace): CTaskComplexEvasiveCower
 * Signature: void ~CTaskComplexEvasiveCower(CTaskComplexEvasiveCower * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexEvasiveCower * | CTaskComplexEvasiveCower
 * TYPE: CEntity * | CEntity
 */

/* TaskCollisionResponse.cpp:2580
   DWARF DIE: f59d88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexEvasiveCower(CTaskComplexEvasiveCower * this) */

void __thiscall CTaskComplexEvasiveCower::~CTaskComplexEvasiveCower(CTaskComplexEvasiveCower *this)

{
  CEntity *this_00;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEvasiveCower_00937e58;
  this_00 = this->m_pTargetEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pTargetEntity);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71fb58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 1 | `0x71fb58` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x937e58, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71fb58` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71fb58` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71fb58` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71fb58` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 6 | `0x71fb5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x71fb5c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71fb60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x71fb60` | **CBRANCH** | `` | `(ram, 0x71fb68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71fb64` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x71fb74` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000043, 8)` | Direct function call |
| 12 | `0x71fb74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x71fb74` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | CTaskComplexEvasiveCower * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71fb38 | — |
| block_1 | BlockNode | B1 | 0x71fb64 | — |
| block_2 | BlockNode | B2 | 0x71fb68 | — |
| stmt_0 | StmtNode | store | 0x71fb58 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71fb58 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x937e58, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71fb58 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71fb58 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71fb58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71fb58 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_12 | StmtNode | load | 0x71fb5c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71fb5c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71fb60 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x71fb60 | 9 |
| expr_19 | ExprNode | None (ram, 0x71fb68, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x71fb64 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | call | 0x71fb74 | 11 |
| expr_23 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000043, 8) | — | — |
| stmt_24 | StmtNode | return | 0x71fb74 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71fb74 | 13 |
| expr_27 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71fb58 | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 1 | 0x71fb58 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x937e58, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x937e58, 8) | inferred |
| 2 | 0x71fb58 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71fb58 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x71fb58 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71fb58 | (unique, 0x1000003b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000013, 8) | inferred |
| 6 | 0x71fb5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x71fb5c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x71fb60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71fb60 | if ((unique, 0x31600, 1)) goto (ram, 0x71fb68, 1) |  | (ram, 0x71fb68, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x71fb64 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x71fb74 | (ram, 0x31e360, 8)((unique, 0x10000043, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000043, 8) | inferred |
| 12 | 0x71fb74 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x71fb74 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71fb38\n0x71fb60"]
    BB1["Block 1\n0x71fb64\n0x71fb64"]
    BB2["Block 2\n0x71fb68\n0x71fb74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71fb38 | 0x71fb60 | 0 | 2 |
| 1 | 0x71fb64 | 0x71fb64 | 1 | 1 |
| 2 | 0x71fb68 | 0x71fb74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71fb38\n0x71fb63"]
    BB1["Block 1\n0x71fb64\n0x71fb67"]
    BB2["Block 2\n0x71fb68\n0x71fb77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71fb38 | 0x71fb63 | 11 |
| 1 | 0x71fb64 | 0x71fb67 | 1 |
| 2 | 0x71fb68 | 0x71fb77 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEvasiveCower * |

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
    _CTaskComplexEvasiveCower["~CTaskComplexEvasiveCower"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexEvasiveCower -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexEvasiveCower -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x71fb64` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x71fb74` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881bd8` | — | — | INDIRECTION | No | Yes |
| `0x8f6b18` | — | — | DATA | No | Yes |
| `0x937e58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEvasiveCower::~CTaskComplexEvasiveCower | CTaskComplexEvasiveCower | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEvasiveCower`

```mermaid
classDiagram
    class CTaskComplexEvasiveCower {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveCower()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveCower()
        virtual ~CTaskComplexEvasiveCower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937e48`
