# Function: `Reset`

> **Qualified Name:** `CAEDoorAudioEntity::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5702ec` |
| **Signature** | `void Reset(CAEDoorAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEDoorAudioEntity` |
| **Class** | `CAEDoorAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x5702ec` .. `0x570307` |

## Function Metadata

**Comment:**

AEDoorAudioEntity.cpp:37
DWARF DIE: 88d5bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Reset(CAEDoorAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5702ec
 * Qualified namespace: CAEDoorAudioEntity
 * Class / struct (namespace): CAEDoorAudioEntity
 * Signature: void Reset(CAEDoorAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelSoundsOwnedByAudioEntity @ 0x323fb0 | CAESoundManager
 * TYPE: CAEDoorAudioEntity * | CAEDoorAudioEntity
 */

/* AEDoorAudioEntity.cpp:37
   DWARF DIE: 88d5bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Reset(CAEDoorAudioEntity * this) */

void __thiscall CAEDoorAudioEntity::Reset(CAEDoorAudioEntity *this)

{
  this->m_nLastGarageDoorEventTimeMs = 0;
  this->m_nLastEntryExitDoorEventTimeMs = 0;
  CAESoundManager::CancelSoundsOwnedByAudioEntity
            (&AESoundManager,&this->super_CAEAudioEntity,'\x01');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x570300` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x570300` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x570300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x570304` | **CALL** | `` | `(ram, 0x323fb0, 8), (unique, 0x10000009, 8), (unique, 0x10000029, 8),...` | Direct function call |
| 5 | `0x570304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x570304` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x570304` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 20 | 23 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEDoorAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5702ec | — |
| stmt_0 | StmtNode | store | 0x570300 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x570300 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x570300 | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_6 | StmtNode | store | 0x570300 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x570304 | 4 |
| expr_9 | ExprNode | None (ram, 0x323fb0, 8), (unique, 0x10000009, 8), (unique, 0x10000029, 8), (c... | — | — |
| stmt_10 | StmtNode | return | 0x570304 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x570304 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x570304 | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570300 | *((unique, 0x10000019, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 4) | exact |
| 1 | 0x570300 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x570300 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 3 | 0x570300 | *((unique, 0x10000021, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 4) | exact |
| 4 | 0x570304 | (ram, 0x323fb0, 8)((unique, 0x10000009, 8), (unique, 0x10000029, 8), (const, 0x1, 1)) |  | (ram, 0x323fb0, 8), (unique, 0x10000009, 8), (unique, 0x10000029, 8... | inferred |
| 5 | 0x570304 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x570304 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 7 | 0x570304 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5702ec\n0x570304"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5702ec | 0x570304 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5702ec\n0x570307"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5702ec | 0x570307 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEDoorAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| call_arg | callee: (ram, 0x323fb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    CancelSoundsOwnedByAudioEntity_callee["CancelSoundsOwnedByAudioEntity"]
    Reset -->|"call"| CancelSoundsOwnedByAudioEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAEDoorAudioEntity` | `0x3200e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelSoundsOwnedByAudioEntity` | `CAESoundManager` | `0x323fb0` | `0x570304` | No | Yes | CancelSoundsOwnedByAudioEntity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941120` | — | — | DATA | No | Yes |
| `0x3200ec` | CAEDoorAudioEntity::Reset | CAEDoorAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876610` | — | — | INDIRECTION | No | Yes |
| `0x8c74c0` | — | — | DATA | No | Yes |

## Class Context: `CAEDoorAudioEntity`

```mermaid
classDiagram
    class CAEDoorAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AddAudioEvent()
        Reset()
        AddAudioEvent()
        Reset()
        AddAudioEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5b0`
