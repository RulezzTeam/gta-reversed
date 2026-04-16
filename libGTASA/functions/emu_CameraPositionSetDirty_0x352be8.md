# Function: `emu_CameraPositionSetDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352be8` |
| **Signature** | `void emu_CameraPositionSetDirty(GLboolean dirty)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x352be8` .. `0x352bf7` |

## Function Metadata

**Comment:**

ImplEnvMap.cpp:88
DWARF DIE: 5bc84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352be8
 * Signature: void emu_CameraPositionSetDirty(GLboolean dirty)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

/* ImplEnvMap.cpp:88
   DWARF DIE: 5bc84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_CameraPositionSetDirty(GLboolean dirty)

{
  emu_cameraPositionDirty = dirty;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352bf0` | **COPY** | `(ram, 0x9521b4, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x352bf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x352bf4` | **COPY** | `(ram, 0x9521b4, 1)` | `(ram, 0x9521b4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dirty | (register, 0x4000, 1) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dirty | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x352be8 | — |
| stmt_0 | StmtNode | assignment | 0x352bf0 | 0 |
| expr_1 | ExprNode | (ram, 0x9521b4, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x352bf4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x352bf4 | 2 |
| expr_5 | ExprNode | (ram, 0x9521b4, 1) (ram, 0x9521b4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352bf0 | (ram, 0x9521b4, 1) = copy((register, 0x4000, 1)) | (ram, 0x9521b4, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x352bf4 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x352bf4 | (ram, 0x9521b4, 1) = copy((ram, 0x9521b4, 1)) | (ram, 0x9521b4, 1) | (ram, 0x9521b4, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352be8\n0x352bf4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352be8 | 0x352bf4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352be8\n0x352bf7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352be8 | 0x352bf7 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dirty | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_CameraPositionSetDirty["emu_CameraPositionSetDirty"]
    emu_CameraPositionSetDirty_caller["emu_CameraPositionSetDirty"]
    emu_CameraPositionSetDirty_caller --> emu_CameraPositionSetDirty
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_CameraPositionSetDirty` | `—` | `0x3285c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945390` | — | — | DATA | No | Yes |
| `0x3285cc` | emu_CameraPositionSetDirty | — | COMPUTED_CALL | Yes | Yes |
| `0x8678d0` | — | — | INDIRECTION | No | Yes |
| `0x88af20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | emu_CameraPositionSetDirty | — | DATA | Yes | Yes |
