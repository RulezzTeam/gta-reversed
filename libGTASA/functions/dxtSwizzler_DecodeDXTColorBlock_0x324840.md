# Function: `dxtSwizzler_DecodeDXTColorBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324840` |
| **Signature** | `void dxtSwizzler_DecodeDXTColorBlock(u1 * dxtBlock, u2 * pixels, u4 pitch, bool doColorCompare, GLenum targetFormat)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324840` .. `0x32484f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324840
 * Signature: void dxtSwizzler_DecodeDXTColorBlock(u1 * dxtBlock, u2 * pixels, u4 pitch, bool doColorCompare, GLenum targetFormat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: dxtSwizzler_DecodeDXTColorBlock @ 0x345790 | (global)
 * TYPE: u1 * | u1
 * TYPE: u2 * | u2
 * TYPE: typedef u4 uint | typedef u4 uint
 * TYPE: bool | bool
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

void dxtSwizzler_DecodeDXTColorBlock
               (u1 *dxtBlock,u2 *pixels,u4 pitch,bool doColorCompare,GLenum targetFormat)

{
  dxtSwizzler_DecodeDXTColorBlock(dxtBlock,pixels,pitch,doColorCompare,targetFormat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32484c` | **CALL** | `` | `(ram, 0x345790, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32484c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| doColorCompare | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| targetFormat | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dxtBlock | u1 * | 1 |
| pixels | u2 * | 1 |
| pitch | typedef u4 uint | 1 |
| doColorCompare | bool | 1 |
| targetFormat | typedef GLenum uint | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324840 | — |
| stmt_0 | StmtNode | call | 0x32484c | 0 |
| expr_1 | ExprNode | None (ram, 0x345790, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32484c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32484c | (ram, 0x345790, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x4020, 4)) |  | (ram, 0x345790, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32484c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324840\n0x32484c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324840 | 0x32484c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324840\n0x32484f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324840 | 0x32484f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dxtBlock | u1 * |
| parameter | pixels | u2 * |
| parameter | pitch | typedef u4 uint |
| parameter | doColorCompare | bool |
| parameter | targetFormat | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x345790, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    dxtSwizzler_DecodeDXTColorBlock["dxtSwizzler_DecodeDXTColorBlock"]
    dxtSwizzler_CreateUncompressedTexture16_caller["dxtSwizzler_CreateUncompressedTexture16"]
    dxtSwizzler_CreateUncompressedTexture16_caller --> dxtSwizzler_DecodeDXTColorBlock
    dxtSwizzler_DecodeDXTColorBlock_callee["dxtSwizzler_DecodeDXTColorBlock"]
    dxtSwizzler_DecodeDXTColorBlock -->|"call"| dxtSwizzler_DecodeDXTColorBlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `dxtSwizzler_CreateUncompressedTexture16` | `—` | `0x3440cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `dxtSwizzler_DecodeDXTColorBlock` | `—` | `0x345790` | `0x32484c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3441d4` | dxtSwizzler_CreateUncompressedTexture16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x344224` | dxtSwizzler_CreateUncompressedTexture16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x344398` | dxtSwizzler_CreateUncompressedTexture16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34469c` | dxtSwizzler_CreateUncompressedTexture16 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | dxtSwizzler_DecodeDXTColorBlock | — | DATA | Yes | Yes |
