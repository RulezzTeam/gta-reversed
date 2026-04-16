# Function: `_rwGetES2TextureType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3400c4` |
| **Signature** | `RwPlatformID _rwGetES2TextureType(void)` |
| **Return Type** | `RwPlatformID` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3400c4` .. `0x3400d3` |

## Function Metadata

**Comment:**

bantexgl.cpp:203
DWARF DIE: 19796
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3400c4
 * Signature: RwPlatformID _rwGetES2TextureType(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bantexgl.cpp:203
   DWARF DIE: 19796
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwPlatformID _rwGetES2TextureType(void)

{
  return es2TextureType;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3400d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x3400d0` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0x952110, 4)` | Direct copy/assignment of a value |
| 2 | `0x3400d0` | **COPY** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x3400c4 | — |
| stmt_0 | StmtNode | return | 0x3400d0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3400d0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x952110, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3400d0 | 2 |
| expr_5 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3400d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3400d0 | (register, 0x4000, 4) = copy((ram, 0x952110, 4)) | (register, 0x4000, 4) | (ram, 0x952110, 4) | inferred |
| 2 | 0x3400d0 | (ram, 0x952110, 4) = copy((ram, 0x952110, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3400c4\n0x3400d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3400c4 | 0x3400d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3400c4\n0x3400d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3400c4 | 0x3400d3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866f78` | — | — | INDIRECTION | No | Yes |
| `0x8887a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | _rwGetES2TextureType | — | DATA | Yes | Yes |
