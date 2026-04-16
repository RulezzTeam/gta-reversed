# Function: `IsRadioTuneSoundActive`

> **Qualified Name:** `CAEFrontendAudioEntity::IsRadioTuneSoundActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5725f8` |
| **Signature** | `Bool8 IsRadioTuneSoundActive(CAEFrontendAudioEntity * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEFrontendAudioEntity` |
| **Class** | `CAEFrontendAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x5725f8` .. `0x57262b` |

## Function Metadata

**Comment:**

AEFrontendAudioEntity.cpp:867
DWARF DIE: 89c48b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsRadioTuneSoundActive(CAEFrontendAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5725f8
 * Qualified namespace: CAEFrontendAudioEntity
 * Class / struct (namespace): CAEFrontendAudioEntity
 * Signature: Bool8 IsRadioTuneSoundActive(CAEFrontendAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 * TYPE: CAEFrontendAudioEntity * | CAEFrontendAudioEntity
 */

/* AEFrontendAudioEntity.cpp:867
   DWARF DIE: 89c48b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsRadioTuneSoundActive(CAEFrontendAudioEntity * this) */

Bool8 __thiscall CAEFrontendAudioEntity::IsRadioTuneSoundActive(CAEFrontendAudioEntity *this)

{
  CAETwinLoopSoundEntity *pCVar1;
  
  pCVar1 = &this->m_RadioTuneSound;
  if (CTimer::m_CodePause || CTimer::m_UserPause) {
    pCVar1 = &this->m_RadioTuneSoundInPause;
  }
  return (Bool8)pCVar1->m_bCurrentlyInUse;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x572618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x572620` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000003, 1)` | Conditional branch based on boolean condition |
| 3 | `0x572620` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000020, 8), (unique, 0x10000028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x572620` | **BOOL_OR** | `(unique, 0x10000003, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc594, 1)` | Boolean OR |
| 5 | `0x572620` | **COPY** | `(unique, 0x10000020, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6 | `0x572620` | **COPY** | `(unique, 0x10000028, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 7 | `0x572624` | **LOAD** | `(unique, 0x1000001e, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x572624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x572624` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000001e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x572628` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x572628` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 12 | `0x572628` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 13 | `0x572628` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 44 | 61 | 17 |
| pCVar1 | (unique, 0x10000020, 8) | ? | — | 44 | 63 | 19 |
| pCVar1 | (unique, 0x10000028, 8) | ? | — | 44 | 64 | 20 |
| this | (register, 0x4000, 8) | ? | — | 59 | 60 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEFrontendAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x572620 | PTRSUB@0x572624 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5725f8 | — |
| block_1 | BlockNode | B1 | 0x572620 | — |
| block_2 | BlockNode | B2 | 0x572620 | — |
| stmt_0 | StmtNode | assignment | 0x572608 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x572618 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x572620 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (unique, 0x10000003, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x572620 | 3 |
| expr_7 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000020, 8), (unique, 0x10000028, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x572620 | 4 |
| expr_9 | ExprNode | (unique, 0x10000003, 1) (ram, 0xcdc595, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x572620 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x572620 | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | load | 0x572624 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001e, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x572624 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0xa0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x572624 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000001e, 2), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | return | 0x572628 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x572628 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x572628 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x572628 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x572608 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 1 | 0x572618 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 2 | 0x572620 | if ((unique, 0x10000003, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000003, 1) | inferred |
| 3 | 0x572620 | (unique, 0x3b500, 8) = phi((unique, 0x10000020, 8), (unique, 0x10000028, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000020, 8), (unique, 0x10000028, 8) | inferred |
| 4 | 0x572620 | (unique, 0x10000003, 1) = bool_or((ram, 0xcdc595, 1), (ram, 0xcdc594, 1)) | (unique, 0x10000003, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc594, 1) | inferred |
| 5 | 0x572620 | (unique, 0x10000020, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000020, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x572620 | (unique, 0x10000028, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000028, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x572624 | (unique, 0x1000001e, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000001e, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x572624 | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0xa0, 8) | inferred |
| 9 | 0x572624 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000001e, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000001e, 2), (const, 0x0, 4) | inferred |
| 10 | 0x572628 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x572628 | (register, 0x4000, 1) = copy((unique, 0x4a100, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x572628 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 13 | 0x572628 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5725f8\n0x572620"]
    BB1["Block 1\n0x572620\n0x572620"]
    BB2["Block 2\n0x572620\n0x572628"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5725f8 | 0x572620 | 0 | 2 |
| 1 | 0x572620 | 0x572620 | 1 | 1 |
| 2 | 0x572620 | 0x572628 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5725f8\n0x57262b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5725f8 | 0x57262b | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEFrontendAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsRadioTuneSoundActive["IsRadioTuneSoundActive"]
    IsRadioTuneSoundActive_caller["IsRadioTuneSoundActive"]
    IsRadioTuneSoundActive_caller --> IsRadioTuneSoundActive
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsRadioTuneSoundActive` | `CAEFrontendAudioEntity` | `0x32fdf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948fa8` | — | — | DATA | No | Yes |
| `0x32fdfc` | CAEFrontendAudioEntity::IsRadioTuneSoundActive | CAEFrontendAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8766a0` | — | — | INDIRECTION | No | Yes |
| `0x8c7718` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CAEFrontendAudioEntity::IsRadioTuneSoundActive | CAEFrontendAudioEntity | DATA | Yes | Yes |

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
