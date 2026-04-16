# Function: `LoadSceneCollision`

> **Qualified Name:** `CStreaming::LoadSceneCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49769c` |
| **Signature** | `void LoadSceneCollision(CStreaming * this, CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x49769c` .. `0x4976db` |

## Function Metadata

**Comment:**

streaming.cpp:3349
DWARF DIE: 48b3fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49769c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void LoadSceneCollision(CStreaming * this, CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadCollision @ 0x31c390 | CColStore
 * CALLEE: LoadIpls @ 0x321530 | CIplStore
 * CALLEE: LoadAllRequestedModels @ 0x496b28 | CStreaming
 * TYPE: CStreaming * | CStreaming
 * TYPE: CVector * | CVector
 */

/* streaming.cpp:3349
   DWARF DIE: 48b3fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CStreaming::LoadSceneCollision(CStreaming *this,CVector *posn)

{
  CColStore::LoadCollision((CColStore *)0x1,(CVector)*(RwV3d *)this,SUB81(posn,0));
  CIplStore::LoadIpls((CVector)*(RwV3d *)this,true);
  LoadAllRequestedModels(false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49769c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4976b0` | **LOAD** | `(unique, 0x1000004b, 12)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 2 | `0x4976b0` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x4976b8` | **CALL** | `` | `(ram, 0x31c390, 8), (const, 0x1, 8), (unique, 0x1000006b, 12), (regis...` | Direct function call |
| 4 | `0x4976b8` | **CAST** | `(unique, 0x1000006b, 12)` | `(unique, 0x1000004b, 12)` | Type cast without changing bit representation |
| 5 | `0x4976c0` | **LOAD** | `(unique, 0x10000057, 12)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 6 | `0x4976c0` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x4976c8` | **CALL** | `` | `(ram, 0x321530, 8), (unique, 0x1000007f, 12), (const, 0x1, 1)` | Direct function call |
| 8 | `0x4976c8` | **CAST** | `(unique, 0x1000007f, 12)` | `(unique, 0x10000057, 12)` | Type cast without changing bit representation |
| 9 | `0x4976d8` | **CALL** | `` | `(ram, 0x496b28, 8), (const, 0x0, 1)` | Direct function call |
| 10 | `0x4976d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 174 | 176 | 2 |
| posn | (register, 0x4008, 8) | ? | — | 107 | 107 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreaming * | 1 |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49769c | — |
| stmt_0 | StmtNode | assignment | 0x49769c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4976b0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004b, 12) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4976b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x4976b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x31c390, 8), (const, 0x1, 8), (unique, 0x1000006b, 12), (register... | — | — |
| stmt_8 | StmtNode | assignment | 0x4976b8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006b, 12) (unique, 0x1000004b, 12) | — | — |
| stmt_10 | StmtNode | load | 0x4976c0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000057, 12) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4976c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4976c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x321530, 8), (unique, 0x1000007f, 12), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4976c8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007f, 12) (unique, 0x10000057, 12) | — | — |
| stmt_18 | StmtNode | call | 0x4976d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x496b28, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | return | 0x4976d8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49769c | (register, 0x4008, 1) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 1 | 0x4976b0 | (unique, 0x1000004b, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000004b, 12) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 2 | 0x4976b0 | (unique, 0x10000063, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x4976b8 | (ram, 0x31c390, 8)((const, 0x1, 8), (unique, 0x1000006b, 12), (register, 0x4008, 1)) |  | (ram, 0x31c390, 8), (const, 0x1, 8), (unique, 0x1000006b, 12), (reg... | inferred |
| 4 | 0x4976b8 | (unique, 0x1000006b, 12) = cast((unique, 0x1000004b, 12)) | (unique, 0x1000006b, 12) | (unique, 0x1000004b, 12) | inferred |
| 5 | 0x4976c0 | (unique, 0x10000057, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000057, 12) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 6 | 0x4976c0 | (unique, 0x10000077, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x4976c8 | (ram, 0x321530, 8)((unique, 0x1000007f, 12), (const, 0x1, 1)) |  | (ram, 0x321530, 8), (unique, 0x1000007f, 12), (const, 0x1, 1) | inferred |
| 8 | 0x4976c8 | (unique, 0x1000007f, 12) = cast((unique, 0x10000057, 12)) | (unique, 0x1000007f, 12) | (unique, 0x10000057, 12) | inferred |
| 9 | 0x4976d8 | (ram, 0x496b28, 8)((const, 0x0, 1)) |  | (ram, 0x496b28, 8), (const, 0x0, 1) | inferred |
| 10 | 0x4976d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49769c\n0x4976d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49769c | 0x4976d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49769c\n0x4976db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49769c | 0x4976db | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreaming * |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c390, 8) |
| call_arg | callee: (ram, 0x321530, 8) |
| call_arg | callee: (ram, 0x496b28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSceneCollision["LoadSceneCollision"]
    LoadSceneCollision_caller["LoadSceneCollision"]
    LoadSceneCollision_caller --> LoadSceneCollision
    LoadCollision_callee["LoadCollision"]
    LoadSceneCollision -->|"call"| LoadCollision_callee
    LoadIpls_callee["LoadIpls"]
    LoadSceneCollision -->|"call"| LoadIpls_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    LoadSceneCollision -->|"call"| LoadAllRequestedModels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadSceneCollision` | `CStreaming` | `0x31ec80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadCollision` | `CColStore` | `0x31c390` | `0x4976b8` | No | Yes | LoadCollision |
| `LoadIpls` | `CIplStore` | `0x321530` | `0x4976c8` | No | Yes | LoadIpls |
| `LoadAllRequestedModels` | `CStreaming` | `0x496b28` | `0x4976d8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9406f0` | — | — | DATA | No | Yes |
| `0x31ec8c` | CStreaming::LoadSceneCollision | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870b38` | — | — | INDIRECTION | No | Yes |
| `0x8b04d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStreaming::LoadSceneCollision | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

