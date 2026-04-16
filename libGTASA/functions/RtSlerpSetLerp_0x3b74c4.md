# Function: `RtSlerpSetLerp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b74c4` |
| **Signature** | `RtSlerp * RtSlerpSetLerp(RtSlerp * spSlerp, RwBool useLerp)` |
| **Return Type** | `RtSlerp *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3b74c4` .. `0x3b74cb` |

## Function Metadata

**Comment:**

rtslerp.cpp:413
DWARF DIE: 19f960
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b74c4
 * Signature: RtSlerp * RtSlerpSetLerp(RtSlerp * spSlerp, RwBool useLerp)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RtSlerp * | RtSlerp
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* rtslerp.cpp:413
   DWARF DIE: 19f960
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RtSlerp * RtSlerpSetLerp(RtSlerp *spSlerp,RwBool useLerp)

{
  spSlerp->useLerp = useLerp;
  return spSlerp;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b74c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x3b74c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b74c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| spSlerp | (register, 0x4000, 8) | ? | — | 3 | 8 | 5 |
| useLerp | (register, 0x4008, 4) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| spSlerp | RtSlerp * | 1 |
| useLerp | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| spSlerp | RtSlerp * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b74c4 | — |
| stmt_0 | StmtNode | store | 0x3b74c4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b74c4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | return | 0x3b74c8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b74c4 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 1 | 0x3b74c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x3b74c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b74c4\n0x3b74c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b74c4 | 0x3b74c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b74c4\n0x3b74cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b74c4 | 0x3b74cb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | spSlerp | RtSlerp * |
| parameter | useLerp | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ac08` | — | — | INDIRECTION | No | Yes |
| `0x897af0` | — | — | DATA | No | Yes |
