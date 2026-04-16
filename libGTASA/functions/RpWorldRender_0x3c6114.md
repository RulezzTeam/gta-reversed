# Function: `RpWorldRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c6114` |
| **Signature** | `RpWorld * RpWorldRender(RpWorld * world)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x3c6114` .. `0x3c6157` |

## Function Metadata

**Comment:**

baworld.cpp:1714
DWARF DIE: 1cbb43
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c6114
 * Signature: RpWorld * RpWorldRender(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraForAllSectorsInFrustum @ 0x32f280 | (global)
 * TYPE: RpWorld * | RpWorld
 */

/* baworld.cpp:1714
   DWARF DIE: 1cbb43
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldRender(RpWorld *world)

{
                    /* Unresolved local var: RwCamera * camera@[???] */
  RwCameraForAllSectorsInFrustum(*(RwCamera **)RwEngineInstance,WorldSectorRender,world);
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c613c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 1 | `0x3c613c` | **CAST** | `(unique, 0x10000011, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2 | `0x3c6144` | **CALL** | `` | `(ram, 0x32f280, 8), (register, 0x4040, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 3 | `0x3c6144` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3c6144` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x3c6158, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3c614c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x3c6154` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x3c6154` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | 35 | 42 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c6114 | — |
| stmt_0 | StmtNode | load | 0x3c613c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c613c | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (ram, 0x99a358, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3c6144 | 2 |
| expr_5 | ExprNode | None (ram, 0x32f280, 8), (register, 0x4040, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_6 | StmtNode | assignment | 0x3c6144 | 3 |
| expr_7 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c6144 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x3c6158, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c614c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3c6154 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c6154 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c613c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 1 | 0x3c613c | (unique, 0x10000011, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000011, 8) | (ram, 0x99a358, 8) | inferred |
| 2 | 0x3c6144 | (ram, 0x32f280, 8)((register, 0x4040, 8), (unique, 0x10000009, 8), (register, 0x4000, 8)) |  | (ram, 0x32f280, 8), (register, 0x4040, 8), (unique, 0x10000009, 8),... | inferred |
| 3 | 0x3c6144 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23, 4) | inferred |
| 4 | 0x3c6144 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x3c6158, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x3c6158, 8) | inferred |
| 5 | 0x3c614c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x3c6154 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x3c6154 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6114\n0x3c6154"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c6114 | 0x3c6154 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6114\n0x3c6157"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c6114 | 0x3c6157 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f280, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldRender["RpWorldRender"]
    RwCameraForAllSectorsInFrustum_callee["RwCameraForAllSectorsInFrustum"]
    RpWorldRender -->|"call"| RwCameraForAllSectorsInFrustum_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraForAllSectorsInFrustum` | `—` | `0x32f280` | `0x3c6144` | No | Yes | RwCameraForAllSectorsInFrustum |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b360` | — | — | INDIRECTION | No | Yes |
| `0x8997f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpWorldRender | — | WRITE | Yes | Yes |
