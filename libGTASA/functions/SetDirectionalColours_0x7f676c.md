# Function: `SetDirectionalColours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f676c` |
| **Signature** | `void SetDirectionalColours(RwRGBAReal * pRgba)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7f676c` .. `0x7f6787` |

## Function Metadata

**Comment:**

lights.cpp:553
DWARF DIE: 12d2fdd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f676c
 * Signature: void SetDirectionalColours(RwRGBAReal * pRgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 * TYPE: RwRGBAReal * | RwRGBAReal
 */

/* lights.cpp:553
   DWARF DIE: 12d2fdd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetDirectionalColours(RwRGBAReal *pRgba)

{
  RpLightSetColor(pDirect,pRgba);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6784` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7f6784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7f6784` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f6784` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRgba | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRgba | RwRGBAReal * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f676c | — |
| stmt_0 | StmtNode | call | 0x7f6784 | 0 |
| expr_1 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x7f6784 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6784 | 2 |
| expr_5 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f6784 | 3 |
| expr_7 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6784 | (ram, 0x322900, 8)((ram, 0xe282b8, 8), (register, 0x4000, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7f6784 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7f6784 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x8, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x8, 4) | inferred |
| 3 | 0x7f6784 | (ram, 0xe282b8, 8) = copy((ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f676c\n0x7f6784"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f676c | 0x7f6784 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f676c\n0x7f6787"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f676c | 0x7f6787 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRgba | RwRGBAReal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDirectionalColours["SetDirectionalColours"]
    SetDirectionalColours_caller["SetDirectionalColours"]
    SetDirectionalColours_caller --> SetDirectionalColours
    RpLightSetColor_callee["RpLightSetColor"]
    SetDirectionalColours -->|"call"| RpLightSetColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDirectionalColours` | `—` | `0x3255d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f6784` | No | Yes | RpLightSetColor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b98` | — | — | DATA | No | Yes |
| `0x3255dc` | SetDirectionalColours | — | COMPUTED_CALL | Yes | Yes |
| `0x887350` | — | — | INDIRECTION | No | Yes |
| `0x90e320` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | SetDirectionalColours | — | DATA | Yes | Yes |
