# Function: `AssignBlockToPixels<unsigned_short>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e7c0` |
| **Signature** | `void AssignBlockToPixels<unsigned_short>(u1 * dxtBlock, unsigned short * pixels, u4 pitch, unsigned short * colorTable)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e7c0` .. `0x31e7cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e7c0
 * Signature: void AssignBlockToPixels<unsigned_short>(u1 * dxtBlock, unsigned short * pixels, u4 pitch, unsigned short * colorTable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AssignBlockToPixels<unsigned_short> @ 0x345dd4 | (global)
 * TYPE: u1 * | u1
 * TYPE: unsigned short * | unsigned short
 * TYPE: typedef u4 uint | typedef u4 uint
 */

void AssignBlockToPixels<unsigned_short>
               (u1 *dxtBlock,unsigned_short *pixels,u4 pitch,unsigned_short *colorTable)

{
  AssignBlockToPixels<unsigned_short>(dxtBlock,pixels,pitch,colorTable);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e7cc` | **CALL** | `` | `(ram, 0x345dd4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31e7cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pixels | unsigned short * | 1 |
| pitch | typedef u4 uint | 1 |
| colorTable | unsigned short * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e7c0 | — |
| stmt_0 | StmtNode | call | 0x31e7cc | 0 |
| expr_1 | ExprNode | None (ram, 0x345dd4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e7cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e7cc | (ram, 0x345dd4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x345dd4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31e7cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e7c0\n0x31e7cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e7c0 | 0x31e7cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e7c0\n0x31e7cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e7c0 | 0x31e7cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dxtBlock | u1 * |
| parameter | pixels | unsigned short * |
| parameter | pitch | typedef u4 uint |
| parameter | colorTable | unsigned short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x345dd4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AssignBlockToPixels_unsigned_short_["AssignBlockToPixels<unsigned_short>"]
    dxtSwizzler_DecodeDXTColorBlock_caller["dxtSwizzler_DecodeDXTColorBlock"]
    dxtSwizzler_DecodeDXTColorBlock_caller --> AssignBlockToPixels_unsigned_short_
    AssignBlockToPixels_unsigned_short__callee["AssignBlockToPixels<unsigned_short>"]
    AssignBlockToPixels_unsigned_short_ -->|"call"| AssignBlockToPixels_unsigned_short__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `dxtSwizzler_DecodeDXTColorBlock` | `—` | `0x345790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AssignBlockToPixels<unsigned_short>` | `—` | `0x345dd4` | `0x31e7cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x345998` | dxtSwizzler_DecodeDXTColorBlock | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | AssignBlockToPixels<unsigned_short> | — | DATA | Yes | Yes |
