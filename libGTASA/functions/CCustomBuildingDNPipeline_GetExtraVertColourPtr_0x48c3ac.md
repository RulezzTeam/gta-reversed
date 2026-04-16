# Function: `GetExtraVertColourPtr`

> **Qualified Name:** `CCustomBuildingDNPipeline::GetExtraVertColourPtr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c3ac` |
| **Signature** | `uint8 * GetExtraVertColourPtr(RpGeometry * pGeom)` |
| **Return Type** | `uint8 *` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x48c3ac` .. `0x48c3bf` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:541
DWARF DIE: 450d48
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c3ac
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: uint8 * GetExtraVertColourPtr(RpGeometry * pGeom)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpGeometry * | RpGeometry
 */

/* CustomBuildingDNPipeline.cpp:541
   DWARF DIE: 450d48
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint8 * CCustomBuildingDNPipeline::GetExtraVertColourPtr(RpGeometry *pGeom)

{
  return *(uint8 **)((long)pGeom->texCoords + (long)ms_extraVertColourPluginOffset + -0x48);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c3b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebb8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48c3b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x48c3b8` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 3 | `0x48c3b8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48c3b8` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (unique, 0x10000000, 8)` | Integer addition |
| 5 | `0x48c3b8` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 6 | `0x48c3b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 7 | `0x48c3bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x48c3bc` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGeom | (register, 0x4000, 8) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGeom | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGeom | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c3ac | — |
| stmt_0 | StmtNode | assignment | 0x48c3b4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebb8, 4) | — | — |
| stmt_2 | StmtNode | load | 0x48c3b8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48c3b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48c3b8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48c3b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (unique, 0x10000000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48c3b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48c3b8 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8) | — | — |
| stmt_14 | StmtNode | return | 0x48c3bc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48c3bc | 8 |
| expr_17 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c3b4 | (register, 0x4040, 8) = int_sext((ram, 0x95ebb8, 4)) | (register, 0x4040, 8) | (ram, 0x95ebb8, 4) | inferred |
| 1 | 0x48c3b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x48c3b8 | (unique, 0x10000000, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000000, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 3 | 0x48c3b8 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 4 | 0x48c3b8 | (unique, 0x10000020, 8) = (unique, 0x10000018, 8) + (unique, 0x10000000, 8) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (unique, 0x10000000, 8) | exact |
| 5 | 0x48c3b8 | (unique, 0x10000018, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8) | inferred |
| 6 | 0x48c3b8 | (unique, 0xe300, 8) = cast((unique, 0x10000020, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8) | inferred |
| 7 | 0x48c3bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x48c3bc | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48c3ac\n0x48c3bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c3ac | 0x48c3bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48c3ac\n0x48c3bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c3ac | 0x48c3bf | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGeom | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetExtraVertColourPtr["GetExtraVertColourPtr"]
    GetExtraVertColourPtr_caller["GetExtraVertColourPtr"]
    GetExtraVertColourPtr_caller --> GetExtraVertColourPtr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetExtraVertColourPtr` | `CCustomBuildingDNPipeline` | `0x3260d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944118` | — | — | DATA | No | Yes |
| `0x3260dc` | CCustomBuildingDNPipeline::GetExtraVertColourPtr | CCustomBuildingDNPipeline | COMPUTED_CALL | Yes | Yes |
| `0x8704c8` | — | — | INDIRECTION | No | Yes |
| `0x8aea58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCustomBuildingDNPipeline::GetExtraVertColourPtr | CCustomBuildingDNPipeline | DATA | Yes | Yes |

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

