# Function: `emu_DistanceFogGetColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352cac` |
| **Signature** | `GLfloat * emu_DistanceFogGetColor(void)` |
| **Return Type** | `GLfloat *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x352cac` .. `0x352cb7` |

## Function Metadata

**Comment:**

ImplEnvMap.cpp:121
DWARF DIE: 5bd34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352cac
 * Signature: GLfloat * emu_DistanceFogGetColor(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplEnvMap.cpp:121
   DWARF DIE: 5bd34
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLfloat * emu_DistanceFogGetColor(void)

{
  return emu_fogcolor;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352cb0` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x9521c4, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x352cb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x352cac | — |
| stmt_0 | StmtNode | assignment | 0x352cb0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x9521c4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x352cb4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352cb0 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x9521c4, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x9521c4, 8) | inferred |
| 1 | 0x352cb4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352cac\n0x352cb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352cac | 0x352cb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352cac\n0x352cb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352cac | 0x352cb7 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_DistanceFogGetColor["emu_DistanceFogGetColor"]
    emu_DistanceFogGetColor_caller["emu_DistanceFogGetColor"]
    emu_DistanceFogGetColor_caller --> emu_DistanceFogGetColor
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_DistanceFogGetColor` | `—` | `0x323fd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943098` | — | — | DATA | No | Yes |
| `0x323fdc` | emu_DistanceFogGetColor | — | COMPUTED_CALL | Yes | Yes |
| `0x8678e8` | — | — | INDIRECTION | No | Yes |
| `0x88af68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | emu_DistanceFogGetColor | — | DATA | Yes | Yes |
