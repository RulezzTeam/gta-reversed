# Function: `CdStreamGetLastPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ae04` |
| **Signature** | `int CdStreamGetLastPosn(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x48ae04` .. `0x48ae0f` |

## Function Metadata

**Comment:**

eecdstream_osw.cpp:244
DWARF DIE: 444204
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ae04
 * Signature: int CdStreamGetLastPosn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* eecdstream_osw.cpp:244
   DWARF DIE: 444204
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CdStreamGetLastPosn(void)

{
  return lastPosnRead;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ae0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x48ae0c` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0x9eab40, 4)` | Direct copy/assignment of a value |
| 2 | `0x48ae0c` | **COPY** | `(ram, 0x9eab40, 4)` | `(ram, 0x9eab40, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x48ae04 | — |
| stmt_0 | StmtNode | return | 0x48ae0c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48ae0c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x9eab40, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ae0c | 2 |
| expr_5 | ExprNode | (ram, 0x9eab40, 4) (ram, 0x9eab40, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ae0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x48ae0c | (register, 0x4000, 4) = copy((ram, 0x9eab40, 4)) | (register, 0x4000, 4) | (ram, 0x9eab40, 4) | inferred |
| 2 | 0x48ae0c | (ram, 0x9eab40, 4) = copy((ram, 0x9eab40, 4)) | (ram, 0x9eab40, 4) | (ram, 0x9eab40, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48ae04\n0x48ae0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ae04 | 0x48ae0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48ae04\n0x48ae0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ae04 | 0x48ae0f | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CdStreamGetLastPosn["CdStreamGetLastPosn"]
    CdStreamGetLastPosn_caller["CdStreamGetLastPosn"]
    CdStreamGetLastPosn_caller --> CdStreamGetLastPosn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamGetLastPosn` | `—` | `0x31a7e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e4a0` | — | — | DATA | No | Yes |
| `0x31a7ec` | CdStreamGetLastPosn | — | COMPUTED_CALL | Yes | Yes |
| `0x870310` | — | — | INDIRECTION | No | Yes |
| `0x8ae3c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9ea000` | — | CdStreamGetLastPosn | — | DATA | Yes | Yes |
