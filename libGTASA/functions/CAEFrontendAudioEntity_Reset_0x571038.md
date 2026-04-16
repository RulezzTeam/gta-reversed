# Function: `Reset`

> **Qualified Name:** `CAEFrontendAudioEntity::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x571038` |
| **Signature** | `void Reset(CAEFrontendAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEFrontendAudioEntity` |
| **Class** | `CAEFrontendAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x571038` .. `0x57105f` |

## Function Metadata

**Comment:**

AEFrontendAudioEntity.cpp:50
DWARF DIE: 89b61c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Reset(CAEFrontendAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x571038
 * Qualified namespace: CAEFrontendAudioEntity
 * Class / struct (namespace): CAEFrontendAudioEntity
 * Signature: void Reset(CAEFrontendAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelSoundsOfThisEventPlayingForThisEntity @ 0x320c10 | CAESoundManager
 * TYPE: CAEFrontendAudioEntity * | CAEFrontendAudioEntity
 */

/* AEFrontendAudioEntity.cpp:50
   DWARF DIE: 89b61c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Reset(CAEFrontendAudioEntity * this) */

void __thiscall CAEFrontendAudioEntity::Reset(CAEFrontendAudioEntity *this)

{
  this->m_LastPickupEventFrame = 0;
  this->m_LastPartMissionCompleteEventFrame = 0;
  this->m_LastBulletPassEventFrame = 0;
  this->m_nLastRetuneSoundID = -1;
  this->m_BulletPassCount = 0;
  CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntity
            (&AESoundManager,0x2f,&this->super_CAEAudioEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57103c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x57103c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57103c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x57103c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x571040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x571040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x571058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0xffff, 2)` | Store value to memory address |
| 7 | `0x571058` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x571058` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x571058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x57105c` | **CALL** | `` | `(ram, 0x320c10, 8), (unique, 0x10000009, 8), (const, 0x2f, 2), (uniqu...` | Direct function call |
| 11 | `0x57105c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x57105c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x57105c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 32 | 40 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEFrontendAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x571038 | — |
| stmt_0 | StmtNode | store | 0x57103c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x57103c | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57103c | 2 |
| expr_5 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_6 | StmtNode | store | 0x57103c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | store | 0x571040 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x571040 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x571058 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0xffff, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x571058 | 7 |
| expr_15 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x92, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x571058 | 8 |
| expr_17 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_18 | StmtNode | store | 0x571058 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | call | 0x57105c | 10 |
| expr_21 | ExprNode | None (ram, 0x320c10, 8), (unique, 0x10000009, 8), (const, 0x2f, 2), (unique, ... | — | — |
| stmt_22 | StmtNode | return | 0x57105c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x57105c | 12 |
| expr_25 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57105c | 13 |
| expr_27 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57103c | *((unique, 0x10000029, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 4) | exact |
| 1 | 0x57103c | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 2 | 0x57103c | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 3 | 0x57103c | *((unique, 0x10000031, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 4) | exact |
| 4 | 0x571040 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 5 | 0x571040 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x571058 | *((unique, 0x10000039, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0xffff, 2) | exact |
| 7 | 0x571058 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x92, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x92, 8) | inferred |
| 8 | 0x571058 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 9 | 0x571058 | *((unique, 0x10000041, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 2) | exact |
| 10 | 0x57105c | (ram, 0x320c10, 8)((unique, 0x10000009, 8), (const, 0x2f, 2), (unique, 0x10000049, 8)) |  | (ram, 0x320c10, 8), (unique, 0x10000009, 8), (const, 0x2f, 2), (uni... | inferred |
| 11 | 0x57105c | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x57105c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 13 | 0x57105c | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x571038\n0x57105c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x571038 | 0x57105c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x571038\n0x57105f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x571038 | 0x57105f | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEFrontendAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000029, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| call_arg | callee: (ram, 0x320c10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    CancelSoundsOfThisEventPlayingForThisEntity_callee["CancelSoundsOfThisEventPlayingForThisEntity"]
    Reset -->|"call"| CancelSoundsOfThisEventPlayingForThisEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAEFrontendAudioEntity` | `0x320ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x320c10` | `0x57105c` | No | Yes | CancelSoundsOfThisEventPlayingForThisEntity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941610` | — | — | DATA | No | Yes |
| `0x320acc` | CAEFrontendAudioEntity::Reset | CAEFrontendAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876680` | — | — | INDIRECTION | No | Yes |
| `0x8c7698` | — | — | DATA | No | Yes |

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
