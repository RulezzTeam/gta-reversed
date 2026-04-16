# Function: `psCameraShowRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a84c` |
| **Signature** | `void psCameraShowRaster(RwCamera * camera)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x80a84c` .. `0x80a857` |

## Function Metadata

**Comment:**

osw.cpp:361
DWARF DIE: 135089d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a84c
 * Signature: void psCameraShowRaster(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraShowRaster @ 0x31c240 | (global)
 * TYPE: RwCamera * | RwCamera
 */

/* osw.cpp:361
   DWARF DIE: 135089d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void psCameraShowRaster(RwCamera *camera)

{
  RwCameraShowRaster(camera,(void *)0x0,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a854` | **CALL** | `` | `(ram, 0x31c240, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 1 | `0x80a854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |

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
| block_0 | BlockNode | B0 | 0x80a84c | — |
| stmt_0 | StmtNode | call | 0x80a854 | 0 |
| expr_1 | ExprNode | None (ram, 0x31c240, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x80a854 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80a854 | (ram, 0x31c240, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 4)) |  | (ram, 0x31c240, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 1 | 0x80a854 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a84c\n0x80a854"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a84c | 0x80a854 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a84c\n0x80a857"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a84c | 0x80a857 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c240, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    psCameraShowRaster["psCameraShowRaster"]
    psCameraShowRaster_caller["psCameraShowRaster"]
    psCameraShowRaster_caller --> psCameraShowRaster
    RwCameraShowRaster_callee["RwCameraShowRaster"]
    psCameraShowRaster -->|"call"| RwCameraShowRaster_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `psCameraShowRaster` | `—` | `0x31a560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraShowRaster` | `—` | `0x31c240` | `0x80a854` | No | Yes | RwCameraShowRaster |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e360` | — | — | DATA | No | Yes |
| `0x31a56c` | psCameraShowRaster | — | COMPUTED_CALL | Yes | Yes |
| `0x887d00` | — | — | INDIRECTION | No | Yes |
| `0x910a90` | — | — | DATA | No | Yes |
