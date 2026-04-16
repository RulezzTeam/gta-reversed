# Function: `AND_GetJNIFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x432678` |
| **Signature** | `void * AND_GetJNIFunc(void)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x432678` .. `0x432683` |

## Function Metadata

**Comment:**

war_media.cpp:79
DWARF DIE: 24e656
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x432678
 * Signature: void * AND_GetJNIFunc(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* war_media.cpp:79
   DWARF DIE: 24e656
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * AND_GetJNIFunc(void)

{
  return NVThreadGetCurrentJNIEnv;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43267c` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x41df10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x432680` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x432678 | — |
| stmt_0 | StmtNode | assignment | 0x43267c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | return | 0x432680 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43267c | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x41df10, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x41df10, 8) | inferred |
| 1 | 0x432680 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x432678\n0x432680"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x432678 | 0x432680 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x432678\n0x432683"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x432678 | 0x432683 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AND_GetJNIFunc["AND_GetJNIFunc"]
    AND_GetJNIFunc_caller["AND_GetJNIFunc"]
    AND_GetJNIFunc_caller --> AND_GetJNIFunc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AND_GetJNIFunc` | `—` | `0x31a830` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e4c8` | — | — | DATA | No | Yes |
| `0x31a83c` | AND_GetJNIFunc | — | COMPUTED_CALL | Yes | Yes |
| `0x86dbd8` | — | — | INDIRECTION | No | Yes |
| `0x8a4278` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | AND_GetJNIFunc | — | DATA | Yes | Yes |
