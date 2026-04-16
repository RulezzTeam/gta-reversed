# Function: `Update`

> **Qualified Name:** `FxEmitter_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538d48` |
| **Signature** | `void Update(FxEmitter_c * this, float currTime, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `FxEmitter_c` |
| **Class** | `FxEmitter_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x538d48` .. `0x538d63` |

## Function Metadata

**Comment:**

fxEmitter.cpp:1928
DWARF DIE: 7703a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Update(FxEmitter_c * this, float currTime, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x538d48
 * Qualified namespace: FxEmitter_c
 * Class / struct (namespace): FxEmitter_c
 * Signature: void Update(FxEmitter_c * this, float currTime, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateParticles @ 0x538d64 | FxEmitter_c
 * TYPE: FxEmitter_c * | FxEmitter_c
 * TYPE: float | float
 */

/* WARNING: Struct "FxEmitter_c": ignoring overlapping field "m_particleCount" */
/* fxEmitter.cpp:1928
   DWARF DIE: 7703a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Update(FxEmitter_c * this, float currTime, float deltaTime) */

void __thiscall FxEmitter_c::Update(FxEmitter_c *this,float currTime,float deltaTime)

{
  if (((this->super_FxPrim_c).m_enabled != '\0') &&
     (((byte)((this->super_FxPrim_c).m_fxSysPtr)->field_0x7a >> 3 & 1) == 0)) {
    CreateParticles(this,currTime,deltaTime);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x538d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x538d48` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x538d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x538d4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x538d4c` | **CBRANCH** | `` | `(ram, 0x538d60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x538d50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x538d50` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x538d50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x538d54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x538d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x538d58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x538d58` | **CBRANCH** | `` | `(ram, 0x538d60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x538d58` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x10000045, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x538d58` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x538d58` | **CAST** | `(unique, 0x10000045, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 15 | `0x538d5c` | **CALL** | `` | `(ram, 0x538d64, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 16 | `0x538d5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x538d60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 15 | 42 | 27 |
| currTime | (register, 0x5000, 4) | ? | — | 15 | 15 | 0 |
| deltaTime | (register, 0x5020, 4) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxEmitter_c * | 1 |
| currTime | float | 1 |
| deltaTime | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x538d48 | — |
| block_1 | BlockNode | B1 | 0x538d50 | — |
| block_2 | BlockNode | B2 | 0x538d60 | — |
| block_3 | BlockNode | B3 | 0x538d5c | — |
| stmt_0 | StmtNode | load | 0x538d48 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x538d48 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x538d48 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000d, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x538d4c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x538d4c | 4 |
| expr_9 | ExprNode | None (ram, 0x538d60, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x538d50 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x538d50 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x538d50 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001d, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x538d54 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x538d54 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x538d58 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x538d58 | 11 |
| expr_23 | ExprNode | None (ram, 0x538d60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x538d58 | 12 |
| expr_25 | ExprNode | (unique, 0x10000009, 1) (unique, 0x10000045, 1), (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x538d58 | 13 |
| expr_27 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x538d58 | 14 |
| expr_29 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | call | 0x538d5c | 15 |
| expr_31 | ExprNode | None (ram, 0x538d64, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_32 | StmtNode | return | 0x538d5c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x538d60 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x538d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x538d48 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x538d48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000d, 8), (const, 0x18, 8) | inferred |
| 3 | 0x538d4c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x538d4c | if ((unique, 0x31500, 1)) goto (ram, 0x538d60, 1) |  | (ram, 0x538d60, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x538d50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x538d50 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x538d50 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001d, 8), (const, 0x10, 8) | inferred |
| 8 | 0x538d54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x538d54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7a, 8) | inferred |
| 10 | 0x538d58 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 11 | 0x538d58 | if ((unique, 0x30c00, 1)) goto (ram, 0x538d60, 1) |  | (ram, 0x538d60, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x538d58 | (unique, 0x10000009, 1) = int_right((unique, 0x10000045, 1), (const, 0x3, 4)) | (unique, 0x10000009, 1) | (unique, 0x10000045, 1), (const, 0x3, 4) | inferred |
| 13 | 0x538d58 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 14 | 0x538d58 | (unique, 0x10000045, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000045, 1) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x538d5c | (ram, 0x538d64, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x538d64, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 16 | 0x538d5c | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x538d60 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x538d48\n0x538d4c"]
    BB1["Block 1\n0x538d50\n0x538d58"]
    BB2["Block 2\n0x538d60\n0x538d60"]
    BB3["Block 3\n0x538d5c\n0x538d5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538d48 | 0x538d4c | 0 | 2 |
| 1 | 0x538d50 | 0x538d58 | 1 | 2 |
| 2 | 0x538d60 | 0x538d60 | 2 | 0 |
| 3 | 0x538d5c | 0x538d5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x538d48\n0x538d4f"]
    BB1["Block 1\n0x538d50\n0x538d5b"]
    BB2["Block 2\n0x538d5c\n0x538d5f"]
    BB3["Block 3\n0x538d60\n0x538d63"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x538d48 | 0x538d4f | 2 |
| 1 | 0x538d50 | 0x538d5b | 3 |
| 2 | 0x538d5c | 0x538d5f | 1 |
| 3 | 0x538d60 | 0x538d63 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxEmitter_c * |
| parameter | currTime | float |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538d64, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    CreateParticles_callee["CreateParticles"]
    Update -->|"call"| CreateParticles_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateParticles` | `FxEmitter_c` | `0x538d64` | `0x538d5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8735e0` | — | — | INDIRECTION | No | Yes |
| `0x8bc040` | — | — | DATA | No | Yes |
| `0x92c3d8` | — | — | DATA | No | Yes |

## Class Context: `FxEmitter_c`

```mermaid
classDiagram
    class FxEmitter_c {
        FxPrim_c super_FxPrim_c
        float m_particleCount
        virtual Init()
        virtual Update()
        CreateParticles()
        virtual Reset()
        virtual AddParticle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c3b0`
