# Function: `OS_SystemChip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42154c` |
| **Signature** | `OSDeviceChip OS_SystemChip(void)` |
| **Return Type** | `OSDeviceChip` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x42154c` .. `0x42155b` |

## Function Metadata

**Comment:**

ANDSystem.cpp:92
DWARF DIE: 23d520
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42154c
 * Signature: OSDeviceChip OS_SystemChip(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDSystem.cpp:92
   DWARF DIE: 23d520
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

OSDeviceChip OS_SystemChip(void)

{
  return deviceChip;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421558` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x421558` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0x95dc6c, 4)` | Direct copy/assignment of a value |
| 2 | `0x421558` | **COPY** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x42154c | — |
| stmt_0 | StmtNode | return | 0x421558 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x421558 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x95dc6c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x421558 | 2 |
| expr_5 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421558 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x421558 | (register, 0x4000, 4) = copy((ram, 0x95dc6c, 4)) | (register, 0x4000, 4) | (ram, 0x95dc6c, 4) | inferred |
| 2 | 0x421558 | (ram, 0x95dc6c, 4) = copy((ram, 0x95dc6c, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42154c\n0x421558"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42154c | 0x421558 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42154c\n0x42155b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42154c | 0x42155b | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_SystemChip["OS_SystemChip"]
    OS_SystemChip_caller["OS_SystemChip"]
    OS_SystemChip_caller --> OS_SystemChip
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_SystemChip` | `—` | `0x324bb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943688` | — | — | DATA | No | Yes |
| `0x324bbc` | OS_SystemChip | — | COMPUTED_CALL | Yes | Yes |
| `0x86d278` | — | — | INDIRECTION | No | Yes |
| `0x8a1ab8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | OS_SystemChip | — | DATA | Yes | Yes |
