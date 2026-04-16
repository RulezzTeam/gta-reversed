# Function: `dxtSwizzler_DXTCtoPVRC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3304a0` |
| **Signature** | `void dxtSwizzler_DXTCtoPVRC(colorblock * block, pvrblock * destBlock)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3304a0` .. `0x3304af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3304a0
 * Signature: void dxtSwizzler_DXTCtoPVRC(colorblock * block, pvrblock * destBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: dxtSwizzler_DXTCtoPVRC @ 0x345670 | (global)
 * TYPE: colorblock * | colorblock
 * TYPE: pvrblock * | pvrblock
 */

void dxtSwizzler_DXTCtoPVRC(colorblock *block,pvrblock *destBlock)

{
  dxtSwizzler_DXTCtoPVRC(block,destBlock);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3304ac` | **CALL** | `` | `(ram, 0x345670, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3304ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| block | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| destBlock | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| block | colorblock * | 1 |
| destBlock | pvrblock * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3304a0 | — |
| stmt_0 | StmtNode | call | 0x3304ac | 0 |
| expr_1 | ExprNode | None (ram, 0x345670, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3304ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3304ac | (ram, 0x345670, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x345670, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3304ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3304a0\n0x3304ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3304a0 | 0x3304ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3304a0\n0x3304af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3304a0 | 0x3304af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | block | colorblock * |
| parameter | destBlock | pvrblock * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x345670, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    dxtSwizzler_DXTCtoPVRC["dxtSwizzler_DXTCtoPVRC"]
    dxtSwizzler_SwizzlePVR_caller["dxtSwizzler_SwizzlePVR"]
    dxtSwizzler_SwizzlePVR_caller --> dxtSwizzler_DXTCtoPVRC
    dxtSwizzler_DXTCtoPVRC_callee["dxtSwizzler_DXTCtoPVRC"]
    dxtSwizzler_DXTCtoPVRC -->|"call"| dxtSwizzler_DXTCtoPVRC_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `dxtSwizzler_SwizzlePVR` | `—` | `0x343f1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `dxtSwizzler_DXTCtoPVRC` | `—` | `0x345670` | `0x3304ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x344098` | dxtSwizzler_SwizzlePVR | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | dxtSwizzler_DXTCtoPVRC | — | DATA | Yes | Yes |
