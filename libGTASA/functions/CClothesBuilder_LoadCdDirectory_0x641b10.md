# Function: `LoadCdDirectory`

> **Qualified Name:** `CClothesBuilder::LoadCdDirectory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x641b10` |
| **Signature** | `void LoadCdDirectory(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x641b10` .. `0x641b4f` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:137
DWARF DIE: bcaedb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x641b10
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void LoadCdDirectory(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x31f3b0 | CDirectory
 * CALLEE: ReadDirFile @ 0x31f750 | CDirectory
 */

/* ClothesBuilder.cpp:137
   DWARF DIE: bcaedb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::LoadCdDirectory(void)

{
  CDirectory::Init(&gPlayerImageDir,0x226,directoryBuffer);
  CDirectory::ReadDirFile(&gPlayerImageDir,"TEXDB\\PLAYER.IMG");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x641b34` | **CALL** | `` | `(ram, 0x31f3b0, 8), (unique, 0x1000001a, 8), (const, 0x226, 4), (uniq...` | Direct function call |
| 1 | `0x641b34` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xd3ec50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x641b34` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xd3f170, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x641b4c` | **CALL** | `` | `(ram, 0x31f750, 8), (unique, 0x10000022, 8), (unique, 0x10000012, 8)` | Direct function call |
| 4 | `0x641b4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x641b4c` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x854e23, 8)` | Direct copy/assignment of a value |
| 6 | `0x641b4c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xd3ec50, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x641b10 | — |
| stmt_0 | StmtNode | call | 0x641b34 | 0 |
| expr_1 | ExprNode | None (ram, 0x31f3b0, 8), (unique, 0x1000001a, 8), (const, 0x226, 4), (unique,... | — | — |
| stmt_2 | StmtNode | assignment | 0x641b34 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xd3ec50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x641b34 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xd3f170, 8) | — | — |
| stmt_6 | StmtNode | call | 0x641b4c | 3 |
| expr_7 | ExprNode | None (ram, 0x31f750, 8), (unique, 0x10000022, 8), (unique, 0x10000012, 8) | — | — |
| stmt_8 | StmtNode | return | 0x641b4c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x641b4c | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (const, 0x854e23, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x641b4c | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xd3ec50, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x641b34 | (ram, 0x31f3b0, 8)((unique, 0x1000001a, 8), (const, 0x226, 4), (unique, 0x1000002a, 8)) |  | (ram, 0x31f3b0, 8), (unique, 0x1000001a, 8), (const, 0x226, 4), (un... | inferred |
| 1 | 0x641b34 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec50, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xd3ec50, 8) | inferred |
| 2 | 0x641b34 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xd3f170, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xd3f170, 8) | inferred |
| 3 | 0x641b4c | (ram, 0x31f750, 8)((unique, 0x10000022, 8), (unique, 0x10000012, 8)) |  | (ram, 0x31f750, 8), (unique, 0x10000022, 8), (unique, 0x10000012, 8) | inferred |
| 4 | 0x641b4c | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x641b4c | (unique, 0x10000012, 8) = copy((const, 0x854e23, 8)) | (unique, 0x10000012, 8) | (const, 0x854e23, 8) | inferred |
| 6 | 0x641b4c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec50, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xd3ec50, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x641b10\n0x641b4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x641b10 | 0x641b4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x641b10\n0x641b4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x641b10 | 0x641b4f | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f3b0, 8) |
| call_arg | callee: (ram, 0x31f750, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCdDirectory["LoadCdDirectory"]
    Init_callee["Init"]
    LoadCdDirectory -->|"call"| Init_callee
    ReadDirFile_callee["ReadDirFile"]
    LoadCdDirectory -->|"call"| ReadDirFile_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CDirectory` | `0x31f3b0` | `0x641b34` | No | Yes | Init |
| `ReadDirFile` | `CDirectory` | `0x31f750` | `0x641b4c` | No | Yes | ReadDirFile |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b018` | — | — | INDIRECTION | No | Yes |
| `0x8dac28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClothesBuilder::LoadCdDirectory | CClothesBuilder | WRITE | Yes | Yes |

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

