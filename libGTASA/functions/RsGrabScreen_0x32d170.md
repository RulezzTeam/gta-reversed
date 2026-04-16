# Function: `RsGrabScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d170` |
| **Signature** | `RwImage * RsGrabScreen(RwCamera * camera)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d170` .. `0x32d17f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d170
 * Signature: RwImage * RsGrabScreen(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsGrabScreen @ 0x6d55c8 | (global)
 * TYPE: RwImage * | RwImage
 * TYPE: RwCamera * | RwCamera
 */

RwImage * RsGrabScreen(RwCamera *camera)

{
  RwImage *pRVar1;
  
  pRVar1 = RsGrabScreen(camera);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d17c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6d55c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d17c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwImage * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d170 | — |
| stmt_0 | StmtNode | call | 0x32d17c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6d55c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d17c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d17c | (register, 0x4000, 8) = (ram, 0x6d55c8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6d55c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d17c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d170\n0x32d17c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d170 | 0x32d17c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d170\n0x32d17f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d170 | 0x32d17f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d55c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsGrabScreen["RsGrabScreen"]
    JPegCompressScreen_caller["JPegCompressScreen"]
    JPegCompressScreen_caller --> RsGrabScreen
    RwGrabScreen_caller["RwGrabScreen"]
    RwGrabScreen_caller --> RsGrabScreen
    RsGrabScreen_callee["RsGrabScreen"]
    RsGrabScreen -->|"call"| RsGrabScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JPegCompressScreen` | `—` | `0x673980` |
| `RwGrabScreen` | `—` | `0x5d7b8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsGrabScreen` | `—` | `0x6d55c8` | `0x32d17c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7bb0` | RwGrabScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6739a8` | JPegCompressScreen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RsGrabScreen | — | DATA | Yes | Yes |
