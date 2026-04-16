# Function: `RwRenderStateGet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d6b8` |
| **Signature** | `RwBool RwRenderStateGet(RwRenderState state, void * value)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x37d6b8` .. `0x37d6cb` |

## Function Metadata

**Comment:**

baimmedi.cpp:271
DWARF DIE: 12921a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d6b8
 * Signature: RwBool RwRenderStateGet(RwRenderState state, void * value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwRenderState | RwRenderState
 * TYPE: void * | void
 */

/* baimmedi.cpp:271
   DWARF DIE: 12921a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwRenderStateGet(RwRenderState state,void *value)

{
  RwBool RVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0037d6c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RVar1 = (**(code **)((long)RwEngineInstance + 0x38))(state);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d6c4` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x38, 8)` | Integer addition |
| 1 | `0x37d6c4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x37d6c4` | **CAST** | `(unique, 0x10000009, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x37d6c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x37d6c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x37d6c8` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x37d6c8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 7 | `0x37d6c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x37d6c8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 8 | 15 | 7 |
| state | (register, 0x4000, 4) | ? | — | 8 | 8 | 0 |
| value | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| state | RwRenderState | 1 |
| value | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| state | RwRenderState | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d6b8 | — |
| stmt_0 | StmtNode | assignment | 0x37d6c4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37d6c4 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d6c4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d6c4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | call | 0x37d6c8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | return | 0x37d6c8 | 5 |
| expr_11 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37d6c8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d6c8 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d6c8 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d6c4 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x38, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x38, 8) | exact |
| 1 | 0x37d6c4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x37d6c4 | (unique, 0x10000009, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000009, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x37d6c4 | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x37d6c8 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x37d6c8 | return (register, 0x4000, 4) |  | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 6 | 0x37d6c8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x37d6c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8, 4) | inferred |
| 8 | 0x37d6c8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d6b8\n0x37d6c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d6b8 | 0x37d6c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d6b8\n0x37d6cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d6b8 | 0x37d6cb | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | RwRenderState |
| parameter | value | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRenderStateGet["RwRenderStateGet"]
    RwRenderStateGet_caller["RwRenderStateGet"]
    RwRenderStateGet_caller --> RwRenderStateGet
    None_callee[""]
    RwRenderStateGet --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRenderStateGet` | `—` | `0x3302c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x37d6c8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949210` | — | — | DATA | No | Yes |
| `0x3302cc` | RwRenderStateGet | — | COMPUTED_CALL | Yes | Yes |
| `0x869348` | — | — | INDIRECTION | No | Yes |
| `0x8916e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwRenderStateGet | — | DATA | Yes | Yes |
