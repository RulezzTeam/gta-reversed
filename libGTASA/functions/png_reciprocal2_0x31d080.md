# Function: `png_reciprocal2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d080` |
| **Signature** | `png_fixed_point png_reciprocal2(png_fixed_point a, png_fixed_point b)` |
| **Return Type** | `typedef png_fixed_point png_int_32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d080` .. `0x31d08f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d080
 * Signature: png_fixed_point png_reciprocal2(png_fixed_point a, png_fixed_point b)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_reciprocal2 @ 0x38f0d4 | (global)
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

png_fixed_point png_reciprocal2(png_fixed_point a,png_fixed_point b)

{
  png_fixed_point pVar1;
  
  pVar1 = png_reciprocal2(a,b);
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d08c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38f0d4, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31d08c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31d08c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| a | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| b | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | typedef png_fixed_point png_int_32 | 1 |
| b | typedef png_fixed_point png_int_32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |
| a | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d080 | — |
| stmt_0 | StmtNode | call | 0x31d08c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38f0d4, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d08c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d08c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d08c | (register, 0x4000, 4) = (ram, 0x38f0d4, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x38f0d4, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x31d08c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31d08c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d080\n0x31d08c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d080 | 0x31d08c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d080\n0x31d08f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d080 | 0x31d08f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | typedef png_fixed_point png_int_32 |
| parameter | b | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38f0d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_reciprocal2["png_reciprocal2"]
    png_init_read_transformations_caller["png_init_read_transformations"]
    png_init_read_transformations_caller --> png_reciprocal2
    png_reciprocal2_callee["png_reciprocal2"]
    png_reciprocal2 -->|"call"| png_reciprocal2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_init_read_transformations` | `—` | `0x39a2dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_reciprocal2` | `—` | `0x38f0d4` | `0x31d08c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39a9c0` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ab00` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | png_reciprocal2 | — | DATA | Yes | Yes |
