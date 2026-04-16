# Function: `OS_SystemForm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42155c` |
| **Signature** | `OSDeviceForm OS_SystemForm(void)` |
| **Return Type** | `OSDeviceForm` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x42155c` .. `0x42156b` |

## Function Metadata

**Comment:**

ANDSystem.cpp:99
DWARF DIE: 23d53e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42155c
 * Signature: OSDeviceForm OS_SystemForm(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDSystem.cpp:99
   DWARF DIE: 23d53e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

OSDeviceForm OS_SystemForm(void)

{
  return deviceForm;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x421568` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0x95dc70, 4)` | Direct copy/assignment of a value |
| 2 | `0x421568` | **COPY** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x42155c | — |
| stmt_0 | StmtNode | return | 0x421568 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x421568 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x95dc70, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x421568 | 2 |
| expr_5 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421568 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x421568 | (register, 0x4000, 4) = copy((ram, 0x95dc70, 4)) | (register, 0x4000, 4) | (ram, 0x95dc70, 4) | inferred |
| 2 | 0x421568 | (ram, 0x95dc70, 4) = copy((ram, 0x95dc70, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42155c\n0x421568"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42155c | 0x421568 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42155c\n0x42156b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42155c | 0x42156b | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_SystemForm["OS_SystemForm"]
    OS_SystemForm_caller["OS_SystemForm"]
    OS_SystemForm_caller --> OS_SystemForm
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_SystemForm` | `—` | `0x325670` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943be8` | — | — | DATA | No | Yes |
| `0x32567c` | OS_SystemForm | — | COMPUTED_CALL | Yes | Yes |
| `0x86d280` | — | — | INDIRECTION | No | Yes |
| `0x8a1ad0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | OS_SystemForm | — | DATA | Yes | Yes |
