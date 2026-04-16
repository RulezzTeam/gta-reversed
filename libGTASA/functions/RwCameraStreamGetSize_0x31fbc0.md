# Function: `RwCameraStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fbc0` |
| **Signature** | `RwUInt32 RwCameraStreamGetSize(RwCamera * camera)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fbc0` .. `0x31fbcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fbc0
 * Signature: RwUInt32 RwCameraStreamGetSize(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraStreamGetSize @ 0x36b4fc | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwCamera * | RwCamera
 */

RwUInt32 RwCameraStreamGetSize(RwCamera *camera)

{
  RwUInt32 RVar1;
  
  RVar1 = RwCameraStreamGetSize(camera);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fbcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x36b4fc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31fbcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31fbcc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fbc0 | — |
| stmt_0 | StmtNode | call | 0x31fbcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x36b4fc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fbcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31fbcc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fbcc | (register, 0x4000, 4) = (ram, 0x36b4fc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x36b4fc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31fbcc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31fbcc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fbc0\n0x31fbcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fbc0 | 0x31fbcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fbc0\n0x31fbcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fbc0 | 0x31fbcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36b4fc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraStreamGetSize["RwCameraStreamGetSize"]
    RpClumpStreamGetSize_caller["RpClumpStreamGetSize"]
    RpClumpStreamGetSize_caller --> RwCameraStreamGetSize
    RwCameraStreamGetSize_callee["RwCameraStreamGetSize"]
    RwCameraStreamGetSize -->|"call"| RwCameraStreamGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpStreamGetSize` | `—` | `0x3bada4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraStreamGetSize` | `—` | `0x36b4fc` | `0x31fbcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3baf1c` | RpClumpStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RwCameraStreamGetSize | — | DATA | Yes | Yes |
