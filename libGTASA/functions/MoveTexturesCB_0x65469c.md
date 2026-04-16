# Function: `MoveTexturesCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65469c` |
| **Signature** | `RwTexture * MoveTexturesCB(RwTexture * pTexture, void * pData)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x65469c` .. `0x6546c7` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:486
DWARF DIE: c0499d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65469c
 * Signature: RwTexture * MoveTexturesCB(RwTexture * pTexture, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryAddTexture @ 0x32bee0 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: void * | void
 */

/* FileLoader_overlay.cpp:486
   DWARF DIE: c0499d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * MoveTexturesCB(RwTexture *pTexture,void *pData)

{
                    /* Unresolved local var: RwTexDictionary * pTxd@[???] */
  RwTexDictionaryAddTexture(pData,pTexture);
  return pTexture;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6546b4` | **CALL** | `` | `(ram, 0x32bee0, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x6546bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x6546c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTexture | (register, 0x4000, 8) | ? | — | 20 | 27 | 7 |
| pData | (register, 0x4008, 8) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTexture | RwTexture * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pTexture | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65469c | — |
| stmt_0 | StmtNode | call | 0x6546b4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32bee0, 8), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6546bc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6546c4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6546b4 | (ram, 0x32bee0, 8)((register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x32bee0, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x6546bc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6546c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65469c\n0x6546c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65469c | 0x6546c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65469c\n0x6546c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65469c | 0x6546c7 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTexture | RwTexture * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MoveTexturesCB["MoveTexturesCB"]
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    MoveTexturesCB -->|"call"| RwTexDictionaryAddTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x6546b4` | No | Yes | RwTexDictionaryAddTexture |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b3f0` | — | — | INDIRECTION | No | Yes |
| `0x8dbdb8` | — | — | DATA | No | Yes |
| `0x6522d0` | CFileLoader::AddTexDictionaries | CFileLoader | PARAM | No | Yes |
| `0x65204c` | CFileLoader::LoadLevel | CFileLoader | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MoveTexturesCB | — | WRITE | Yes | Yes |
