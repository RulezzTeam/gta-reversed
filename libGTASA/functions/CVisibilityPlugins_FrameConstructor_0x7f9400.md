# Function: `FrameConstructor`

> **Qualified Name:** `CVisibilityPlugins::FrameConstructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9400` |
| **Signature** | `void * FrameConstructor(void * pFrame, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7f9400` .. `0x7f9413` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:261
DWARF DIE: 12ebb87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9400
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void * FrameConstructor(void * pFrame, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* VisibilityPlugins.cpp:261
   DWARF DIE: 12ebb87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * CVisibilityPlugins::FrameConstructor(void *pFrame,RwInt32 offset,RwInt32 size)

{
  *(undefined8 *)((long)pFrame + (long)ms_framePluginOffset) = 0;
  return pFrame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9408` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f628, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f940c` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x7f940c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x7f940c` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f940c` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x7f940c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 6 | `0x7f9410` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x7f9410` | **COPY** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFrame | (register, 0x4000, 8) | ? | — | 14 | 21 | 7 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | void * | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9400 | — |
| stmt_0 | StmtNode | assignment | 0x7f9408 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98f628, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f940c | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7f940c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f940c | 3 |
| expr_7 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0xc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f940c | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f940c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7f9410 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9410 | 7 |
| expr_15 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9408 | (register, 0x4040, 8) = int_sext((ram, 0x98f628, 4)) | (register, 0x4040, 8) | (ram, 0x98f628, 4) | inferred |
| 1 | 0x7f940c | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (register, 0x4040, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8) | exact |
| 2 | 0x7f940c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 3 | 0x7f940c | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0xc, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0xc, 4) | inferred |
| 4 | 0x7f940c | (unique, 0x10000000, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x7f940c | (unique, 0xe300, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8) | inferred |
| 6 | 0x7f9410 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x7f9410 | (ram, 0x98f628, 4) = copy((ram, 0x98f628, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9400\n0x7f9410"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9400 | 0x7f9410 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9400\n0x7f9413"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9400 | 0x7f9413 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | void * |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b548` | — | — | DATA | No | Yes |
| `0x8876e0` | — | — | INDIRECTION | No | Yes |
| `0x90efe8` | — | — | DATA | No | Yes |
| `0x7f94d0` | CVisibilityPlugins::PluginAttach | CVisibilityPlugins | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CVisibilityPlugins::FrameConstructor | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

