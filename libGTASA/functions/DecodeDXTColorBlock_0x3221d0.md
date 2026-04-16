# Function: `DecodeDXTColorBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3221d0` |
| **Signature** | `void DecodeDXTColorBlock(RwUInt8 * dxtBlock, RwUInt32 * pixels, RwUInt32 pitch, bool doColorCompare)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3221d0` .. `0x3221df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3221d0
 * Signature: void DecodeDXTColorBlock(RwUInt8 * dxtBlock, RwUInt32 * pixels, RwUInt32 pitch, bool doColorCompare)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DecodeDXTColorBlock @ 0x347a20 | (global)
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: bool | bool
 */

void DecodeDXTColorBlock(RwUInt8 *dxtBlock,RwUInt32 *pixels,RwUInt32 pitch,bool doColorCompare)

{
  DecodeDXTColorBlock(dxtBlock,pixels,pitch,doColorCompare);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3221dc` | **CALL** | `` | `(ram, 0x347a20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3221dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dxtBlock | RwUInt8 * | 1 |
| pixels | RwUInt32 * | 1 |
| pitch | typedef RwUInt32 dword | 1 |
| doColorCompare | bool | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3221d0 | — |
| stmt_0 | StmtNode | call | 0x3221dc | 0 |
| expr_1 | ExprNode | None (ram, 0x347a20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3221dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3221dc | (ram, 0x347a20, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1)) |  | (ram, 0x347a20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3221dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3221d0\n0x3221dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3221d0 | 0x3221dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3221d0\n0x3221df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3221d0 | 0x3221df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dxtBlock | RwUInt8 * |
| parameter | pixels | RwUInt32 * |
| parameter | pitch | typedef RwUInt32 dword |
| parameter | doColorCompare | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x347a20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DecodeDXTColorBlock["DecodeDXTColorBlock"]
    CreateUncompressedImage_caller["CreateUncompressedImage"]
    CreateUncompressedImage_caller --> DecodeDXTColorBlock
    DecodeDXTColorBlock_callee["DecodeDXTColorBlock"]
    DecodeDXTColorBlock -->|"call"| DecodeDXTColorBlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateUncompressedImage` | `—` | `0x346f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DecodeDXTColorBlock` | `—` | `0x347a20` | `0x3221dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x347144` | CreateUncompressedImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3474bc` | CreateUncompressedImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347638` | CreateUncompressedImage | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | DecodeDXTColorBlock | — | DATA | Yes | Yes |
