# Function: `GetJavaVM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427ea0` |
| **Signature** | `JavaVM.conflict * GetJavaVM(void)` |
| **Return Type** | `JavaVM.conflict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x427ea0` .. `0x427eaf` |

## Function Metadata

**Comment:**

nv_event.cpp:1158
DWARF DIE: 245f99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427ea0
 * Signature: JavaVM.conflict * GetJavaVM(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* nv_event.cpp:1158
   DWARF DIE: 245f99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

JavaVM_conflict * GetJavaVM(void)

{
  return globalVM;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427ea8` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0x9b79d0, 8)` | Direct copy/assignment of a value |
| 1 | `0x427eac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2 | `0x427eac` | **COPY** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427ea0 | — |
| stmt_0 | StmtNode | assignment | 0x427ea8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x9b79d0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x427eac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x427eac | 2 |
| expr_5 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427ea8 | (register, 0x4000, 8) = copy((ram, 0x9b79d0, 8)) | (register, 0x4000, 8) | (ram, 0x9b79d0, 8) | inferred |
| 1 | 0x427eac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x427eac | (ram, 0x9b79d0, 8) = copy((ram, 0x9b79d0, 8)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427ea0\n0x427eac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427ea0 | 0x427eac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427ea0\n0x427eaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427ea0 | 0x427eaf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetJavaVM["GetJavaVM"]
    GetJavaVM_caller["GetJavaVM"]
    GetJavaVM_caller --> GetJavaVM
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetJavaVM` | `—` | `0x320470` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9412e8` | — | — | DATA | No | Yes |
| `0x32047c` | GetJavaVM | — | COMPUTED_CALL | Yes | Yes |
| `0x86d838` | — | — | INDIRECTION | No | Yes |
| `0x8a3310` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | GetJavaVM | — | DATA | Yes | Yes |
