# Function: `RwEngineGetVersion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36e80c` |
| **Signature** | `RwInt32 RwEngineGetVersion(void)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x36e80c` .. `0x36e817` |

## Function Metadata

**Comment:**

badevice.cpp:524
DWARF DIE: d99a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36e80c
 * Signature: RwInt32 RwEngineGetVersion(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* badevice.cpp:524
   DWARF DIE: d99a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RwEngineGetVersion(void)

{
  return 0x36003;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36e814` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x36e814` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x36003, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36e80c | — |
| stmt_0 | StmtNode | return | 0x36e814 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x36e814 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x36003, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36e814 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x36e814 | (register, 0x4000, 4) = copy((const, 0x36003, 4)) | (register, 0x4000, 4) | (const, 0x36003, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36e80c\n0x36e814"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36e80c | 0x36e814 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36e80c\n0x36e817"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36e80c | 0x36e817 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineGetVersion["RwEngineGetVersion"]
    RwEngineGetVersion_caller["RwEngineGetVersion"]
    RwEngineGetVersion_caller --> RwEngineGetVersion
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineGetVersion` | `—` | `0x32f750` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c58` | — | — | DATA | No | Yes |
| `0x32f75c` | RwEngineGetVersion | — | COMPUTED_CALL | Yes | Yes |
| `0x868900` | — | — | INDIRECTION | No | Yes |
| `0x88ee68` | — | — | DATA | No | Yes |
