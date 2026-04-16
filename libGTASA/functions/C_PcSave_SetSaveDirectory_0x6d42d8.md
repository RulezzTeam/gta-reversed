# Function: `SetSaveDirectory`

> **Qualified Name:** `C_PcSave::SetSaveDirectory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d42d8` |
| **Signature** | `void SetSaveDirectory(char * pDirName)` |
| **Return Type** | `void` |
| **Namespace** | `C_PcSave` |
| **Class** | `C_PcSave` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6d42d8` .. `0x6d4337` |

## Function Metadata

**Comment:**

PCSave.cpp:44
DWARF DIE: e62540
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d42d8
 * Qualified namespace: C_PcSave
 * Class / struct (namespace): C_PcSave
 * Signature: void SetSaveDirectory(char * pDirName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * TYPE: char * | char
 */

/* PCSave.cpp:44
   DWARF DIE: e62540
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void C_PcSave::SetSaveDirectory(char *pDirName)

{
  sprintf(DefaultPCSaveFileName,"%s\\%s",pDirName,"GTASAmf");
  sprintf(DefaultPCSaveFileName,"%s\\%s",pDirName,"GTASAsf");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4310` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000032, 8), (unique, 0x10000012, 8),...` | Direct function call |
| 1 | `0x6d4310` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x85e760, 8)` | Direct copy/assignment of a value |
| 2 | `0x6d4310` | **COPY** | `(unique, 0x10000022, 8)` | `(const, 0x85e766, 8)` | Direct copy/assignment of a value |
| 3 | `0x6d4310` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x98cb08, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d4334` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000003a, 8), (unique, 0x1000001a, 8),...` | Direct function call |
| 5 | `0x6d4334` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x6d4334` | **COPY** | `(unique, 0x1000001a, 8)` | `(const, 0x85e760, 8)` | Direct copy/assignment of a value |
| 7 | `0x6d4334` | **COPY** | `(unique, 0x1000002a, 8)` | `(const, 0x85e76e, 8)` | Direct copy/assignment of a value |
| 8 | `0x6d4334` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x98cb08, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDirName | (register, 0x4000, 8) | ? | — | 46 | 73 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDirName | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d42d8 | — |
| stmt_0 | StmtNode | call | 0x6d4310 | 0 |
| expr_1 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000032, 8), (unique, 0x10000012, 8), (r... | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4310 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x85e760, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d4310 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (const, 0x85e766, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4310 | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x98cb08, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6d4334 | 4 |
| expr_9 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000003a, 8), (unique, 0x1000001a, 8), (r... | — | — |
| stmt_10 | StmtNode | return | 0x6d4334 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4334 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (const, 0x85e760, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d4334 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (const, 0x85e76e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4334 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x98cb08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4310 | (ram, 0x32ef30, 8)((unique, 0x10000032, 8), (unique, 0x10000012, 8), (register, 0x4000, 8), (unique, 0x10000022, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000032, 8), (unique, 0x10000012, 8... | inferred |
| 1 | 0x6d4310 | (unique, 0x10000012, 8) = copy((const, 0x85e760, 8)) | (unique, 0x10000012, 8) | (const, 0x85e760, 8) | inferred |
| 2 | 0x6d4310 | (unique, 0x10000022, 8) = copy((const, 0x85e766, 8)) | (unique, 0x10000022, 8) | (const, 0x85e766, 8) | inferred |
| 3 | 0x6d4310 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x98cb08, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x98cb08, 8) | inferred |
| 4 | 0x6d4334 | (ram, 0x32ef30, 8)((unique, 0x1000003a, 8), (unique, 0x1000001a, 8), (register, 0x4000, 8), (unique, 0x1000002a, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x1000003a, 8), (unique, 0x1000001a, 8... | inferred |
| 5 | 0x6d4334 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x6d4334 | (unique, 0x1000001a, 8) = copy((const, 0x85e760, 8)) | (unique, 0x1000001a, 8) | (const, 0x85e760, 8) | inferred |
| 7 | 0x6d4334 | (unique, 0x1000002a, 8) = copy((const, 0x85e76e, 8)) | (unique, 0x1000002a, 8) | (const, 0x85e76e, 8) | inferred |
| 8 | 0x6d4334 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x98cb08, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x98cb08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d42d8\n0x6d4334"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d42d8 | 0x6d4334 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d42d8\n0x6d430f"]
    BB1["Block 1\n0x6d4310\n0x6d4333"]
    BB2["Block 2\n0x6d4334\n0x6d4337"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d42d8 | 0x6d430f | 14 |
| 1 | 0x6d4310 | 0x6d4333 | 9 |
| 2 | 0x6d4334 | 0x6d4337 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDirName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSaveDirectory["SetSaveDirectory"]
    sprintf_callee["sprintf"]
    SetSaveDirectory -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    SetSaveDirectory -->|"call"| sprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6d4310` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6d4334` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e7f8` | — | — | INDIRECTION | No | Yes |
| `0x8e9878` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | C_PcSave::SetSaveDirectory | C_PcSave | WRITE | Yes | Yes |

## Class Context: `C_PcSave`

```mermaid
classDiagram
    class C_PcSave {
        int ErrorCode
        PopulateSlotInfo()
        GenerateGameFilename()
        SaveSlot()
        DeleteSlot()
        SetSaveDirectory()
    }
    note "No inheritance relations found"
```

