# Function: `UsesThisPipeline`

> **Qualified Name:** `CCustomBuildingDNPipeline::UsesThisPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48bab0` |
| **Signature** | `RwBool UsesThisPipeline(RpAtomic * pAtomic)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x48bab0` .. `0x48bacb` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:96
DWARF DIE: 4505d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48bab0
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: RwBool UsesThisPipeline(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpAtomic * | RpAtomic
 */

/* CustomBuildingDNPipeline.cpp:96
   DWARF DIE: 4505d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool CCustomBuildingDNPipeline::UsesThisPipeline(RpAtomic *pAtomic)

{
                    /* Unresolved local var: RxPipeline * pPipeline@[???] */
  return (RwBool)(ObjPipeline == pAtomic->pipeline);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48bab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x48bab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48bac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9eabe0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 3 | `0x48bac8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x48bac8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x48bac8` | **COPY** | `(ram, 0x9eabe0, 8)` | `(ram, 0x9eabe0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48bab0 | — |
| stmt_0 | StmtNode | load | 0x48bab4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48bab4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48bac0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0x9eabe0, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | return | 0x48bac8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48bac8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x48bac8 | 5 |
| expr_11 | ExprNode | (ram, 0x9eabe0, 8) (ram, 0x9eabe0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48bab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x48bab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 2 | 0x48bac0 | (register, 0x108, 1) = int_equal((ram, 0x9eabe0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (ram, 0x9eabe0, 8), (register, 0x4040, 8) | inferred |
| 3 | 0x48bac8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x48bac8 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 5 | 0x48bac8 | (ram, 0x9eabe0, 8) = copy((ram, 0x9eabe0, 8)) | (ram, 0x9eabe0, 8) | (ram, 0x9eabe0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48bab0\n0x48bac8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48bab0 | 0x48bac8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48bab0\n0x48bacb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48bab0 | 0x48bacb | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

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
| `0x870468` | — | — | INDIRECTION | No | Yes |
| `0x8ae8b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CCustomBuildingDNPipeline::UsesThisPipeline | CCustomBuildingDNPipeline | DATA | Yes | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

