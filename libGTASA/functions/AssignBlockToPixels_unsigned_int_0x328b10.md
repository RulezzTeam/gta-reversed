# Function: `AssignBlockToPixels<unsigned_int>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328b10` |
| **Signature** | `void AssignBlockToPixels<unsigned_int>(u1 * dxtBlock, uint * pixels, u4 pitch, uint * colorTable)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328b10` .. `0x328b1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328b10
 * Signature: void AssignBlockToPixels<unsigned_int>(u1 * dxtBlock, uint * pixels, u4 pitch, uint * colorTable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AssignBlockToPixels<unsigned_int> @ 0x346138 | (global)
 * TYPE: u1 * | u1
 * TYPE: uint * | uint
 * TYPE: typedef u4 uint | typedef u4 uint
 */

void AssignBlockToPixels<unsigned_int>(u1 *dxtBlock,uint *pixels,u4 pitch,uint *colorTable)

{
  AssignBlockToPixels<unsigned_int>(dxtBlock,pixels,pitch,colorTable);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328b1c` | **CALL** | `` | `(ram, 0x346138, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328b1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dxtBlock | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pixels | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pitch | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| colorTable | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dxtBlock | u1 * | 1 |
| pixels | uint * | 1 |
| pitch | typedef u4 uint | 1 |
| colorTable | uint * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328b10 | — |
| stmt_0 | StmtNode | call | 0x328b1c | 0 |
| expr_1 | ExprNode | None (ram, 0x346138, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328b1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328b1c | (ram, 0x346138, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x346138, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328b1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b10\n0x328b1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328b10 | 0x328b1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b10\n0x328b1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328b10 | 0x328b1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dxtBlock | u1 * |
| parameter | pixels | uint * |
| parameter | pitch | typedef u4 uint |
| parameter | colorTable | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x346138, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AssignBlockToPixels_unsigned_int_["AssignBlockToPixels<unsigned_int>"]
    dxtSwizzler_DecodeDXTColorBlock8888_caller["dxtSwizzler_DecodeDXTColorBlock8888"]
    dxtSwizzler_DecodeDXTColorBlock8888_caller --> AssignBlockToPixels_unsigned_int_
    AssignBlockToPixels_unsigned_int__callee["AssignBlockToPixels<unsigned_int>"]
    AssignBlockToPixels_unsigned_int_ -->|"call"| AssignBlockToPixels_unsigned_int__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `dxtSwizzler_DecodeDXTColorBlock8888` | `—` | `0x3459a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AssignBlockToPixels<unsigned_int>` | `—` | `0x346138` | `0x328b1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x345ba0` | dxtSwizzler_DecodeDXTColorBlock8888 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | AssignBlockToPixels<unsigned_int> | — | DATA | Yes | Yes |
