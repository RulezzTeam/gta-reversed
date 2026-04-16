# Function: `GetMaterialShininess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ce48` |
| **Signature** | `float GetMaterialShininess(void)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x34ce48` .. `0x34ce57` |

## Function Metadata

**Comment:**

EmuLighting.cpp:44
DWARF DIE: 43c73
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ce48
 * Signature: float GetMaterialShininess(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuLighting.cpp:44
   DWARF DIE: 43c73
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float GetMaterialShininess(void)

{
  return MaterialShininess;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34ce50` | **COPY** | `(register, 0x5000, 4)` | `(ram, 0x990770, 4)` | Direct copy/assignment of a value |
| 1 | `0x34ce54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 2 | `0x34ce54` | **COPY** | `(ram, 0x990770, 4)` | `(ram, 0x990770, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x34ce48 | — |
| stmt_0 | StmtNode | assignment | 0x34ce50 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x990770, 4) | — | — |
| stmt_2 | StmtNode | return | 0x34ce54 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34ce54 | 2 |
| expr_5 | ExprNode | (ram, 0x990770, 4) (ram, 0x990770, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34ce50 | (register, 0x5000, 4) = copy((ram, 0x990770, 4)) | (register, 0x5000, 4) | (ram, 0x990770, 4) | inferred |
| 1 | 0x34ce54 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x34ce54 | (ram, 0x990770, 4) = copy((ram, 0x990770, 4)) | (ram, 0x990770, 4) | (ram, 0x990770, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ce48\n0x34ce54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ce48 | 0x34ce54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ce48\n0x34ce57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ce48 | 0x34ce57 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867520` | — | — | INDIRECTION | No | Yes |
| `0x88a1a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | GetMaterialShininess | — | DATA | Yes | Yes |
