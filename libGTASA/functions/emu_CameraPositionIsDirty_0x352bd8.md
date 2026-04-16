# Function: `emu_CameraPositionIsDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352bd8` |
| **Signature** | `GLboolean emu_CameraPositionIsDirty(void)` |
| **Return Type** | `typedef GLboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x352bd8` .. `0x352be7` |

## Function Metadata

**Comment:**

ImplEnvMap.cpp:84
DWARF DIE: 5bc67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352bd8
 * Signature: GLboolean emu_CameraPositionIsDirty(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplEnvMap.cpp:84
   DWARF DIE: 5bc67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLboolean emu_CameraPositionIsDirty(void)

{
  return emu_cameraPositionDirty;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352be4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x352be4` | **COPY** | `(register, 0x4000, 1)` | `(ram, 0x9521b4, 1)` | Direct copy/assignment of a value |
| 2 | `0x352be4` | **COPY** | `(ram, 0x9521b4, 1)` | `(ram, 0x9521b4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x352bd8 | — |
| stmt_0 | StmtNode | return | 0x352be4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x352be4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x9521b4, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x352be4 | 2 |
| expr_5 | ExprNode | (ram, 0x9521b4, 1) (ram, 0x9521b4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352be4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x352be4 | (register, 0x4000, 1) = copy((ram, 0x9521b4, 1)) | (register, 0x4000, 1) | (ram, 0x9521b4, 1) | inferred |
| 2 | 0x352be4 | (ram, 0x9521b4, 1) = copy((ram, 0x9521b4, 1)) | (ram, 0x9521b4, 1) | (ram, 0x9521b4, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352bd8\n0x352be4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352bd8 | 0x352be4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352bd8\n0x352be7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352bd8 | 0x352be7 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_CameraPositionIsDirty["emu_CameraPositionIsDirty"]
    emu_CameraPositionIsDirty_caller["emu_CameraPositionIsDirty"]
    emu_CameraPositionIsDirty_caller --> emu_CameraPositionIsDirty
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_CameraPositionIsDirty` | `—` | `0x327cc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f10` | — | — | DATA | No | Yes |
| `0x327ccc` | emu_CameraPositionIsDirty | — | COMPUTED_CALL | Yes | Yes |
| `0x8678c8` | — | — | INDIRECTION | No | Yes |
| `0x88af08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | emu_CameraPositionIsDirty | — | DATA | Yes | Yes |
