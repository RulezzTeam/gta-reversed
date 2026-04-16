# Function: `_rpUVAnimCustomDataStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35f224` |
| **Signature** | `RwUInt32 _rpUVAnimCustomDataStreamGetSize(_rpUVAnimCustomData * customData)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x35f224` .. `0x35f22b` |

## Function Metadata

**Comment:**

rpuvanim.cpp:881
DWARF DIE: 9bddd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35f224
 * Signature: RwUInt32 _rpUVAnimCustomDataStreamGetSize(_rpUVAnimCustomData * customData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: _rpUVAnimCustomData * | _rpUVAnimCustomData
 */

/* rpuvanim.cpp:881
   DWARF DIE: 9bddd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 _rpUVAnimCustomDataStreamGetSize(_rpUVAnimCustomData *customData)

{
                    /* Unresolved local var: RwUInt32 size@[???] */
  return 0x40;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35f228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x35f228` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| customData | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| customData | _rpUVAnimCustomData * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35f224 | — |
| stmt_0 | StmtNode | return | 0x35f228 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35f228 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x40, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35f228 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x35f228 | (register, 0x4000, 4) = copy((const, 0x40, 4)) | (register, 0x4000, 4) | (const, 0x40, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35f224\n0x35f228"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35f224 | 0x35f228 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35f224\n0x35f22b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35f224 | 0x35f22b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | customData | _rpUVAnimCustomData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpUVAnimCustomDataStreamGetSize["_rpUVAnimCustomDataStreamGetSize"]
    _rpUVAnimCustomDataStreamGetSize_caller["_rpUVAnimCustomDataStreamGetSize"]
    _rpUVAnimCustomDataStreamGetSize_caller --> _rpUVAnimCustomDataStreamGetSize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpUVAnimCustomDataStreamGetSize` | `—` | `0x321f30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942048` | — | — | DATA | No | Yes |
| `0x321f3c` | _rpUVAnimCustomDataStreamGetSize | — | COMPUTED_CALL | Yes | Yes |
| `0x868190` | — | — | INDIRECTION | No | Yes |
| `0x88d0b8` | — | — | DATA | No | Yes |
