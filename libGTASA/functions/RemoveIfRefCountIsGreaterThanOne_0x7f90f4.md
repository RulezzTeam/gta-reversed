# Function: `RemoveIfRefCountIsGreaterThanOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f90f4` |
| **Signature** | `RwTexture * RemoveIfRefCountIsGreaterThanOne(RwTexture * pTexture, void * pData)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x7f90f4` .. `0x7f912f` |

## Function Metadata

**Comment:**

TxdStore.cpp:416
DWARF DIE: 12e5ccf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f90f4
 * Signature: RwTexture * RemoveIfRefCountIsGreaterThanOne(RwTexture * pTexture, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: RwTexDictionaryRemoveTexture @ 0x329380 | (global)
 * TYPE: void * | void
 * TYPE: RwTexture * | RwTexture
 */

/* TxdStore.cpp:416
   DWARF DIE: 12e5ccf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * RemoveIfRefCountIsGreaterThanOne(RwTexture *pTexture,void *pData)

{
  if (1 < pTexture->refCount) {
    RwTextureDestroy(pTexture);
    RwTexDictionaryRemoveTexture(pTexture);
  }
  return pTexture;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7f9104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f910c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x7f910c` | **CBRANCH** | `` | `(ram, 0x7f9120, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7f9114` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x7f911c` | **CALL** | `` | `(ram, 0x329380, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x7f9124` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x7f912c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| pTexture | (register, 0x4000, 8) | ? | — | 34 | 109 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pTexture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pTexture | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f90f4 | — |
| block_1 | BlockNode | B1 | 0x7f9110 | — |
| block_2 | BlockNode | B2 | 0x7f9120 | — |
| stmt_0 | StmtNode | load | 0x7f9104 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9104 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f910c | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7f910c | 3 |
| expr_7 | ExprNode | None (ram, 0x7f9120, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7f9114 | 4 |
| expr_9 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7f911c | 5 |
| expr_11 | ExprNode | None (ram, 0x329380, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9124 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x7f912c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7f9104 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x7f910c | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x7f910c | if ((unique, 0x2400, 1)) goto (ram, 0x7f9120, 1) |  | (ram, 0x7f9120, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x7f9114 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x7f911c | (ram, 0x329380, 8)((register, 0x4000, 8)) |  | (ram, 0x329380, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x7f9124 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x7f912c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f90f4\n0x7f910c"]
    BB1["Block 1\n0x7f9110\n0x7f911c"]
    BB2["Block 2\n0x7f9120\n0x7f912c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f90f4 | 0x7f910c | 0 | 2 |
| 1 | 0x7f9110 | 0x7f911c | 1 | 1 |
| 2 | 0x7f9120 | 0x7f912c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f90f4\n0x7f910f"]
    BB1["Block 1\n0x7f9110\n0x7f911f"]
    BB2["Block 2\n0x7f9120\n0x7f912f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f90f4 | 0x7f910f | 7 |
| 1 | 0x7f9110 | 0x7f911f | 4 |
| 2 | 0x7f9120 | 0x7f912f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pTexture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x329380, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveIfRefCountIsGreaterThanOne["RemoveIfRefCountIsGreaterThanOne"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    RemoveIfRefCountIsGreaterThanOne -->|"call"| RwTextureDestroy_callee
    RwTexDictionaryRemoveTexture_callee["RwTexDictionaryRemoveTexture"]
    RemoveIfRefCountIsGreaterThanOne -->|"call"| RwTexDictionaryRemoveTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7f9114` | No | Yes | RwTextureDestroy |
| `RwTexDictionaryRemoveTexture` | `—` | `0x329380` | `0x7f911c` | No | Yes | RwTexDictionaryRemoveTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c598` | — | — | DATA | No | Yes |
| `0x887680` | — | — | INDIRECTION | No | Yes |
| `0x90eea8` | — | — | DATA | No | Yes |
| `0x7f916c` | CTxdStore::RemoveTxd | CTxdStore | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RemoveIfRefCountIsGreaterThanOne | — | WRITE | Yes | Yes |
