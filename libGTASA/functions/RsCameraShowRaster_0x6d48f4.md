# Function: `RsCameraShowRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d48f4` |
| **Signature** | `void RsCameraShowRaster(RwCamera * camera)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d48f4` .. `0x6d48f7` |

## Function Metadata

**Comment:**

skeleton.cpp:270
DWARF DIE: e67255
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d48f4
 * Signature: void RsCameraShowRaster(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psCameraShowRaster @ 0x80a84c | (global)
 * TYPE: RwCamera * | RwCamera
 */

/* skeleton.cpp:270
   DWARF DIE: e67255
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RsCameraShowRaster(RwCamera *camera)

{
  psCameraShowRaster(camera);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a56c` | **CALL** | `` | `(ram, 0x80a84c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a56c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a560 | — |
| stmt_0 | StmtNode | call | 0x31a56c | 0 |
| expr_1 | ExprNode | None (ram, 0x80a84c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a56c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a56c | (ram, 0x80a84c, 8)((register, 0x4000, 8)) |  | (ram, 0x80a84c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a56c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a560\n0x6d48f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a560 | 0x6d48f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d48f4\n0x6d48f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d48f4 | 0x6d48f7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a84c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RsCameraShowRaster["RsCameraShowRaster"]
    RsCameraShowRaster_caller["RsCameraShowRaster"]
    RsCameraShowRaster_caller --> RsCameraShowRaster
    psCameraShowRaster_callee["psCameraShowRaster"]
    RsCameraShowRaster -->|"call"| psCameraShowRaster_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsCameraShowRaster` | `—` | `0x31e410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psCameraShowRaster` | `—` | `0x80a84c` | `0x31a56c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9402b8` | — | — | DATA | No | Yes |
| `0x31e41c` | RsCameraShowRaster | — | COMPUTED_CALL | Yes | Yes |
| `0x87e858` | — | — | INDIRECTION | No | Yes |
| `0x8e99f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31a560` | psCameraShowRaster | RsCameraShowRaster | — | UNCONDITIONAL_JUMP | No | Yes |
