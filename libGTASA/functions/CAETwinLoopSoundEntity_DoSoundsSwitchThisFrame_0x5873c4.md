# Function: `DoSoundsSwitchThisFrame`

> **Qualified Name:** `CAETwinLoopSoundEntity::DoSoundsSwitchThisFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5873c4` |
| **Signature** | `Bool8 DoSoundsSwitchThisFrame(CAETwinLoopSoundEntity * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x5873c4` .. `0x5873df` |

## Function Metadata

**Comment:**

AETwinLoopSoundManager.cpp:154
DWARF DIE: 906398
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 DoSoundsSwitchThisFrame(CAETwinLoopSoundEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5873c4
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: Bool8 DoSoundsSwitchThisFrame(CAETwinLoopSoundEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 */

/* AETwinLoopSoundManager.cpp:154
   DWARF DIE: 906398
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 DoSoundsSwitchThisFrame(CAETwinLoopSoundEntity * this) */

Bool8 __thiscall CAETwinLoopSoundEntity::DoSoundsSwitchThisFrame(CAETwinLoopSoundEntity *this)

{
                    /* Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
  return this->m_SwapTime < CTimer::m_snTimeInMillisecondsPauseMode;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5873cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5873cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5873d8` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc560, 4)` | Unsigned integer less-than (<) |
| 3 | `0x5873dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x5873dc` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4f00, 1)` | Direct copy/assignment of a value |
| 5 | `0x5873dc` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 35 | 35 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAETwinLoopSoundEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5873c4 | — |
| stmt_0 | StmtNode | load | 0x5873cc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5873cc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5873d8 | 2 |
| expr_5 | ExprNode | (unique, 0x4f00, 1) (unique, 0x48f00, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_6 | StmtNode | return | 0x5873dc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5873dc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (unique, 0x4f00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5873dc | 5 |
| expr_11 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5873cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5873cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 2 | 0x5873d8 | (unique, 0x4f00, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc560, 4)) | (unique, 0x4f00, 1) | (unique, 0x48f00, 4), (ram, 0xcdc560, 4) | inferred |
| 3 | 0x5873dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x5873dc | (register, 0x4000, 1) = copy((unique, 0x4f00, 1)) | (register, 0x4000, 1) | (unique, 0x4f00, 1) | inferred |
| 5 | 0x5873dc | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5873c4\n0x5873dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5873c4 | 0x5873dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5873c4\n0x5873df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5873c4 | 0x5873df | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAETwinLoopSoundEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoSoundsSwitchThisFrame["DoSoundsSwitchThisFrame"]
    DoSoundsSwitchThisFrame_caller["DoSoundsSwitchThisFrame"]
    DoSoundsSwitchThisFrame_caller --> DoSoundsSwitchThisFrame
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoSoundsSwitchThisFrame` | `CAETwinLoopSoundEntity` | `0x32e040` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9480d0` | — | — | DATA | No | Yes |
| `0x32e04c` | CAETwinLoopSoundEntity::DoSoundsSwitchThisFrame | CAETwinLoopSoundEntity | COMPUTED_CALL | Yes | Yes |
| `0x876fe8` | — | — | INDIRECTION | No | Yes |
| `0x8c9bc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAETwinLoopSoundEntity::DoSoundsSwitchThisFrame | CAETwinLoopSoundEntity | DATA | Yes | Yes |

## Class Context: `CAETwinLoopSoundEntity`

```mermaid
classDiagram
    class CAETwinLoopSoundEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int16 m_BankSlotID
        Int16 m_FirstSoundID
        Int16 m_SecondSoundID
        CAEAudioEntity * m_pAudioEntity
        ~CAETwinLoopSoundEntity()
        PlayTwinLoopSound()
        StopSoundAndForget()
        UpdateTwinLoopSound()
        DoSoundsSwitchThisFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f830`
