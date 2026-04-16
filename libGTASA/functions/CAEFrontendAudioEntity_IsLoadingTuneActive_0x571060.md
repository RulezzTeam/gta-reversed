# Function: `IsLoadingTuneActive`

> **Qualified Name:** `CAEFrontendAudioEntity::IsLoadingTuneActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x571060` |
| **Signature** | `Bool8 IsLoadingTuneActive(CAEFrontendAudioEntity * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEFrontendAudioEntity` |
| **Class** | `CAEFrontendAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x571060` .. `0x571087` |

## Function Metadata

**Comment:**

AEFrontendAudioEntity.cpp:62
DWARF DIE: 89b642
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 IsLoadingTuneActive(CAEFrontendAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x571060
 * Qualified namespace: CAEFrontendAudioEntity
 * Class / struct (namespace): CAEFrontendAudioEntity
 * Signature: Bool8 IsLoadingTuneActive(CAEFrontendAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntity @ 0x32cfa0 | CAESoundManager
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEFrontendAudioEntity * | CAEFrontendAudioEntity
 */

/* AEFrontendAudioEntity.cpp:62
   DWARF DIE: 89b642
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 IsLoadingTuneActive(CAEFrontendAudioEntity * this) */

Bool8 __thiscall CAEFrontendAudioEntity::IsLoadingTuneActive(CAEFrontendAudioEntity *this)

{
  Int16 IVar1;
  
  IVar1 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                    (&AESoundManager,0x32,&this->super_CAEAudioEntity);
  return (Bool8)IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57107c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000009, 8), (const, 0x32, 2), (uniqu...` | Direct function call |
| 1 | `0x57107c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57107c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x571084` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x571084` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | ? | — | 14 | 28 | 14 |
| this | (register, 0x4000, 8) | ? | — | 42 | 42 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEFrontendAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x571060 | — |
| stmt_0 | StmtNode | call | 0x57107c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000009, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x57107c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57107c | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | return | 0x571084 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x571084 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 2), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57107c | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000009, 8), (const, 0x32, 2), (unique, 0x10000011, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000009, 8), (const, 0x32, 2), (uni... | inferred |
| 1 | 0x57107c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 2 | 0x57107c | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x571084 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x571084 | (register, 0x4000, 1) = subpiece((register, 0x4000, 2), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 2), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x571060\n0x571084"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x571060 | 0x571084 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x571060\n0x571087"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x571060 | 0x571087 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEFrontendAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsLoadingTuneActive["IsLoadingTuneActive"]
    IsLoadingTuneActive_caller["IsLoadingTuneActive"]
    IsLoadingTuneActive_caller --> IsLoadingTuneActive
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    IsLoadingTuneActive -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsLoadingTuneActive` | `CAEFrontendAudioEntity` | `0x31e060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x57107c` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9400e0` | — | — | DATA | No | Yes |
| `0x31e06c` | CAEFrontendAudioEntity::IsLoadingTuneActive | CAEFrontendAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876688` | — | — | INDIRECTION | No | Yes |
| `0x8c76b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CAEFrontendAudioEntity::IsLoadingTuneActive | CAEFrontendAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEFrontendAudioEntity`

```mermaid
classDiagram
    class CAEFrontendAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsLoadingTuneActive()
        Reset()
        AddAudioEvent()
        IsRadioTuneSoundActive()
        Terminate()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5f8`
