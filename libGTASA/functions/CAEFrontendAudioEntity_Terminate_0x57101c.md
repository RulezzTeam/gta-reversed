# Function: `Terminate`

> **Qualified Name:** `CAEFrontendAudioEntity::Terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57101c` |
| **Signature** | `void Terminate(CAEFrontendAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEFrontendAudioEntity` |
| **Class** | `CAEFrontendAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x57101c` .. `0x571037` |

## Function Metadata

**Comment:**

AEFrontendAudioEntity.cpp:45
DWARF DIE: 89b5f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Terminate(CAEFrontendAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57101c
 * Qualified namespace: CAEFrontendAudioEntity
 * Class / struct (namespace): CAEFrontendAudioEntity
 * Signature: void Terminate(CAEFrontendAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelSoundsOwnedByAudioEntity @ 0x323fb0 | CAESoundManager
 * TYPE: CAEFrontendAudioEntity * | CAEFrontendAudioEntity
 */

/* AEFrontendAudioEntity.cpp:45
   DWARF DIE: 89b5f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Terminate(CAEFrontendAudioEntity * this) */

void __thiscall CAEFrontendAudioEntity::Terminate(CAEFrontendAudioEntity *this)

{
  CAESoundManager::CancelSoundsOwnedByAudioEntity(&AESoundManager,&this->super_CAEAudioEntity,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x571034` | **CALL** | `` | `(ram, 0x323fb0, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8),...` | Direct function call |
| 1 | `0x571034` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x571034` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x571034` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEFrontendAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57101c | — |
| stmt_0 | StmtNode | call | 0x571034 | 0 |
| expr_1 | ExprNode | None (ram, 0x323fb0, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8), (c... | — | — |
| stmt_2 | StmtNode | return | 0x571034 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x571034 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x571034 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x571034 | (ram, 0x323fb0, 8)((unique, 0x10000009, 8), (unique, 0x10000011, 8), (const, 0x0, 1)) |  | (ram, 0x323fb0, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8... | inferred |
| 1 | 0x571034 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x571034 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 3 | 0x571034 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57101c\n0x571034"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57101c | 0x571034 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57101c\n0x571037"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57101c | 0x571037 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEFrontendAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323fb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Terminate["Terminate"]
    CancelSoundsOwnedByAudioEntity_callee["CancelSoundsOwnedByAudioEntity"]
    Terminate -->|"call"| CancelSoundsOwnedByAudioEntity_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelSoundsOwnedByAudioEntity` | `CAESoundManager` | `0x323fb0` | `0x571034` | No | Yes | CancelSoundsOwnedByAudioEntity |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876678` | — | — | INDIRECTION | No | Yes |
| `0x8c7680` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CAEFrontendAudioEntity::Terminate | CAEFrontendAudioEntity | DATA | Yes | Yes |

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
