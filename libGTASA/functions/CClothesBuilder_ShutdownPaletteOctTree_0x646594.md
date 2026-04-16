# Function: `ShutdownPaletteOctTree`

> **Qualified Name:** `CClothesBuilder::ShutdownPaletteOctTree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646594` |
| **Signature** | `void ShutdownPaletteOctTree(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x646594` .. `0x646597` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:2682
DWARF DIE: bcfe9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x646594
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void ShutdownPaletteOctTree(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShutdownPool @ 0x646948 | COctTree
 */

/* ClothesBuilder.cpp:2682
   DWARF DIE: bcfe9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CClothesBuilder::ShutdownPaletteOctTree(void)

{
  COctTree::ShutdownPool();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324c0c` | **CALL** | `` | `(ram, 0x646948, 8)` | Direct function call |
| 1 | `0x324c0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324c00 | — |
| stmt_0 | StmtNode | call | 0x324c0c | 0 |
| expr_1 | ExprNode | None (ram, 0x646948, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324c0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324c0c | (ram, 0x646948, 8)() |  | (ram, 0x646948, 8) | inferred |
| 1 | 0x324c0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324c00\n0x646594"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324c00 | 0x646594 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x646594\n0x646597"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x646594 | 0x646597 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x646948, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownPaletteOctTree["ShutdownPaletteOctTree"]
    ShutdownPool_callee["ShutdownPool"]
    ShutdownPaletteOctTree -->|"call"| ShutdownPool_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShutdownPool` | `COctTree` | `0x646948` | `0x324c0c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b120` | — | — | INDIRECTION | No | Yes |
| `0x8db130` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x324c00` | COctTree::ShutdownPool | CClothesBuilder::ShutdownPaletteOctTree | CClothesBuilder | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```

