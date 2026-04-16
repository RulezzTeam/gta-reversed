# Function: `~CTaskComplexFleeEntity`

> **Qualified Name:** `CTaskComplexFleeEntity::~CTaskComplexFleeEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725c34` |
| **Signature** | `void ~CTaskComplexFleeEntity(CTaskComplexFleeEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFleeEntity` |
| **Class** | `CTaskComplexFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x725c34` .. `0x725c73` |

## Function Metadata

**Comment:**

TaskFlee.cpp:357
DWARF DIE: f7a241
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexFleeEntity(CTaskComplexFleeEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x725c34
 * Qualified namespace: CTaskComplexFleeEntity
 * Class / struct (namespace): CTaskComplexFleeEntity
 * Signature: void ~CTaskComplexFleeEntity(CTaskComplexFleeEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexFleeEntity * | CTaskComplexFleeEntity
 * TYPE: CEntity * | CEntity
 */

/* TaskFlee.cpp:357
   DWARF DIE: f7a241
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexFleeEntity(CTaskComplexFleeEntity * this) */

void __thiscall CTaskComplexFleeEntity::~CTaskComplexFleeEntity(CTaskComplexFleeEntity *this)

{
  CEntity *this_00;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFleeEntity_00938528;
  this_00 = this->m_pFleeEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pFleeEntity);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x725c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 1 | `0x725c54` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x938528, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x725c54` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x725c54` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x725c54` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x725c54` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 6 | `0x725c58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x725c58` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x725c5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x725c5c` | **CBRANCH** | `` | `(ram, 0x725c64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x725c60` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x725c70` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000043, 8)` | Direct function call |
| 12 | `0x725c70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x725c70` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | CTaskComplexFleeEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x725c34 | — |
| block_1 | BlockNode | B1 | 0x725c60 | — |
| block_2 | BlockNode | B2 | 0x725c64 | — |
| stmt_0 | StmtNode | store | 0x725c54 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x725c54 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x938528, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x725c54 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x725c54 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x725c54 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x725c54 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_12 | StmtNode | load | 0x725c58 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x725c58 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x725c5c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x725c5c | 9 |
| expr_19 | ExprNode | None (ram, 0x725c64, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x725c60 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | call | 0x725c70 | 11 |
| expr_23 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000043, 8) | — | — |
| stmt_24 | StmtNode | return | 0x725c70 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x725c70 | 13 |
| expr_27 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x725c54 | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 1 | 0x725c54 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x938528, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x938528, 8) | inferred |
| 2 | 0x725c54 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x725c54 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x725c54 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x725c54 | (unique, 0x1000003b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000013, 8) | inferred |
| 6 | 0x725c58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x725c58 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x725c5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x725c5c | if ((unique, 0x31600, 1)) goto (ram, 0x725c64, 1) |  | (ram, 0x725c64, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x725c60 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x725c70 | (ram, 0x31e360, 8)((unique, 0x10000043, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000043, 8) | inferred |
| 12 | 0x725c70 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x725c70 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x725c34\n0x725c5c"]
    BB1["Block 1\n0x725c60\n0x725c60"]
    BB2["Block 2\n0x725c64\n0x725c70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x725c34 | 0x725c5c | 0 | 2 |
| 1 | 0x725c60 | 0x725c60 | 1 | 1 |
| 2 | 0x725c64 | 0x725c70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x725c34\n0x725c5f"]
    BB1["Block 1\n0x725c60\n0x725c63"]
    BB2["Block 2\n0x725c64\n0x725c73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x725c34 | 0x725c5f | 11 |
| 1 | 0x725c60 | 0x725c63 | 1 |
| 2 | 0x725c64 | 0x725c73 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFleeEntity * |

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
    _CTaskComplexFleeEntity["~CTaskComplexFleeEntity"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexFleeEntity -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexFleeEntity -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x725c60` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x725c70` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882140` | — | — | INDIRECTION | No | Yes |
| `0x8f8080` | — | — | DATA | No | Yes |
| `0x938528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFleeEntity::~CTaskComplexFleeEntity | CTaskComplexFleeEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleeEntity`

```mermaid
classDiagram
    class CTaskComplexFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        CTaskTimer m_timer
        CTaskComplexFleeEntity()
        CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938518`
