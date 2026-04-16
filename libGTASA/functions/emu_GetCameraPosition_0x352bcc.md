# Function: `emu_GetCameraPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352bcc` |
| **Signature** | `GLfloat * emu_GetCameraPosition(void)` |
| **Return Type** | `GLfloat *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x352bcc` .. `0x352bd7` |

## Function Metadata

**Comment:**

ImplEnvMap.cpp:80
DWARF DIE: 5bc4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352bcc
 * Signature: GLfloat * emu_GetCameraPosition(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplEnvMap.cpp:80
   DWARF DIE: 5bc4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLfloat * emu_GetCameraPosition(void)

{
  return emu_cameraPosition;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352bd0` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x99116c, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x352bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x352bcc | — |
| stmt_0 | StmtNode | assignment | 0x352bd0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x99116c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x352bd4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352bd0 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x99116c, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x99116c, 8) | inferred |
| 1 | 0x352bd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352bcc\n0x352bd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352bcc | 0x352bd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352bcc\n0x352bd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352bcc | 0x352bd7 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_GetCameraPosition["emu_GetCameraPosition"]
    emu_GetCameraPosition_caller["emu_GetCameraPosition"]
    emu_GetCameraPosition_caller --> emu_GetCameraPosition
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_GetCameraPosition` | `—` | `0x32fbb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e88` | — | — | DATA | No | Yes |
| `0x32fbbc` | emu_GetCameraPosition | — | COMPUTED_CALL | Yes | Yes |
| `0x8678c0` | — | — | INDIRECTION | No | Yes |
| `0x88aef0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | emu_GetCameraPosition | — | DATA | Yes | Yes |
