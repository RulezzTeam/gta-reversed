# Function: `DoCollision`

> **Qualified Name:** `BreakObject_c::DoCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63aa70` |
| **Signature** | `void DoCollision(BreakObject_c * this, BreakGroup_t * group, float timeStep)` |
| **Return Type** | `void` |
| **Namespace** | `BreakObject_c` |
| **Class** | `BreakObject_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x63aa70` .. `0x63aa93` |

## Function Metadata

**Comment:**

BreakObject.cpp:1159
DWARF DIE: b91617
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DoCollision(BreakObject_c * this, BreakGroup_t * group, float timeStep)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63aa70
 * Qualified namespace: BreakObject_c
 * Class / struct (namespace): BreakObject_c
 * Signature: void DoCollision(BreakObject_c * this, BreakGroup_t * group, float timeStep)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoCollisionResponse @ 0x63a700 | BreakObject_c
 * TYPE: BreakGroup_t * | BreakGroup_t
 * TYPE: float | float
 * TYPE: BreakObject_c * | BreakObject_c
 */

/* BreakObject.cpp:1159
   DWARF DIE: b91617
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DoCollision(BreakObject_c * this, BreakGroup_t * group, float
   timeStep) */

void __thiscall BreakObject_c::DoCollision(BreakObject_c *this,BreakGroup_t *group,float timeStep)

{
  if ((group->m_mat).pos.z - group->m_restHeight < this->m_groundZ) {
    DoCollisionResponse(this,group,timeStep,&this->m_groundNormal,this->m_groundZ);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63aa70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x63aa70` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63aa70` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63aa70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63aa74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x63aa74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63aa78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x63aa78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63aa7c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 9 | `0x63aa80` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 10 | `0x63aa84` | **CBRANCH** | `` | `(ram, 0x63aa90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x63aa88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63aa8c` | **CALL** | `` | `(ram, 0x63a700, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 13 | `0x63aa8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x63aa90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| group | (register, 0x4008, 8) | ? | — | 44 | 92 | 48 |
| timeStep | (register, 0x5000, 4) | ? | — | 44 | 44 | 0 |
| this | (register, 0x4000, 8) | ? | — | 44 | 94 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| group | BreakGroup_t * | 1 |
| timeStep | float | 1 |
| this | BreakObject_c * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63aa70 | — |
| block_1 | BlockNode | B1 | 0x63aa90 | — |
| block_2 | BlockNode | B2 | 0x63aa88 | — |
| stmt_0 | StmtNode | load | 0x63aa70 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63aa70 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63aa70 | 2 |
| expr_5 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000010, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63aa70 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x63aa74 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63aa74 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_12 | StmtNode | load | 0x63aa78 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63aa78 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63aa7c | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63aa80 | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x63aa84 | 10 |
| expr_21 | ExprNode | None (ram, 0x63aa90, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x63aa88 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | call | 0x63aa8c | 12 |
| expr_25 | ExprNode | None (ram, 0x63a700, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_26 | StmtNode | return | 0x63aa8c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x63aa90 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63aa70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x63aa70 | (unique, 0x10000010, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x63aa70 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x30, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000010, 8), (const, 0x30, 8) | inferred |
| 3 | 0x63aa70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 4 | 0x63aa74 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x63aa74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 6 | 0x63aa78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x63aa78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 8 | 0x63aa7c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 9 | 0x63aa80 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x63aa84 | if ((register, 0x100, 1)) goto (ram, 0x63aa90, 1) |  | (ram, 0x63aa90, 1), (register, 0x100, 1) | inferred |
| 11 | 0x63aa88 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x63aa8c | (ram, 0x63a700, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (register, 0x5020, 4)) |  | (ram, 0x63a700, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 13 | 0x63aa8c | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x63aa90 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x63aa70\n0x63aa84"]
    BB1["Block 1\n0x63aa90\n0x63aa90"]
    BB2["Block 2\n0x63aa88\n0x63aa8c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63aa70 | 0x63aa84 | 0 | 2 |
| 1 | 0x63aa90 | 0x63aa90 | 1 | 0 |
| 2 | 0x63aa88 | 0x63aa8c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x63aa70\n0x63aa87"]
    BB1["Block 1\n0x63aa88\n0x63aa8f"]
    BB2["Block 2\n0x63aa90\n0x63aa93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63aa70 | 0x63aa87 | 6 |
| 1 | 0x63aa88 | 0x63aa8f | 2 |
| 2 | 0x63aa90 | 0x63aa93 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | group | BreakGroup_t * |
| parameter | timeStep | float |
| parameter | this | BreakObject_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63a700, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoCollision["DoCollision"]
    DoCollisionResponse_callee["DoCollisionResponse"]
    DoCollision -->|"call"| DoCollisionResponse_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoCollisionResponse` | `BreakObject_c` | `0x63a700` | `0x63aa8c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ac50` | — | — | INDIRECTION | No | Yes |
| `0x8d9b68` | — | — | DATA | No | Yes |

## Class Context: `BreakObject_c`

```mermaid
classDiagram
    class BreakObject_c {
        bool8 m_smashed
        bool8 m_active
        bool8 m_produceSparks
        bool8 m_drawLast
        int32 m_numGroups
        BreakObject_c()
        ~BreakObject_c()
        CalcGroupCenter()
        SetGroupData()
        SetBreakInfo()
    }
    note "No inheritance relations found"
```

