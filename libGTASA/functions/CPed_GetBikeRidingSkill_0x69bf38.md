# Function: `GetBikeRidingSkill`

> **Qualified Name:** `CPed::GetBikeRidingSkill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69bf38` |
| **Signature** | `float GetBikeRidingSkill(CPed * this)` |
| **Return Type** | `float` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x69bf38` .. `0x69bf83` |

## Function Metadata

**Comment:**

Ped.cpp:6981
DWARF DIE: d5705e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetBikeRidingSkill(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69bf38
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: float GetBikeRidingSkill(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CPed * | CPed
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6981
   DWARF DIE: d5705e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetBikeRidingSkill(CPed * this) */

float __thiscall CPed::GetBikeRidingSkill(CPed *this)

{
  float fVar1;
  
                    /* Unresolved local var: float fBikeSkill@[DW_OP_constu: 0; DW_OP_stack_value]
                        */
  if (this->m_pPlayerData != (CPlayerPedData *)0x0) {
    fVar1 = CStats::GetStatValue(0xe5);
                    /* Begin: inline float Min(float v1, float v2) */
    fVar1 = (float)NEON_fminnm(fVar1 / 1000.0,0x3f800000);
    return fVar1;
  }
  fVar1 = 1.0;
  if (this->CharCreatedBy != '\x02') {
    fVar1 = 0.0;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69bf38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69bf38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69bf3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x69bf3c` | **CBRANCH** | `` | `(ram, 0x69bf6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69bf4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xe5, 2)` | Direct function call |
| 5 | `0x69bf58` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 6 | `0x69bf60` | **CALLOTHER** | `(unique, 0x1000001f, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x69bf60` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| 8 | `0x69bf68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 9 | `0x69bf6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x69bf6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69bf78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 12 | `0x69bf7c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 13 | `0x69bf7c` | **CBRANCH** | `` | `(ram, 0x69bf80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x69bf7c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x69bf80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 16 | `0x69bf80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 115 | 116 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 78 | 96 | 18 |
| fVar1 | (register, 0x5000, 4) | ? | — | 66 | 96 | 30 |
| fVar1 | (register, 0x5000, 4) | ? | — | 72 | 96 | 24 |
| fVar1 | (register, 0x5000, 4) | ? | — | 13 | 21 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 40 | 117 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x69bf80 | RETURN@0x69bf80 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69bf38 | — |
| block_1 | BlockNode | B1 | 0x69bf6c | — |
| block_2 | BlockNode | B2 | 0x69bf7c | — |
| block_3 | BlockNode | B3 | 0x69bf80 | — |
| block_4 | BlockNode | B4 | 0x69bf40 | — |
| stmt_0 | StmtNode | load | 0x69bf38 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69bf38 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69bf3c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x69bf3c | 3 |
| expr_7 | ExprNode | None (ram, 0x69bf6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x69bf4c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xe5, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x69bf58 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_12 | StmtNode | call | 0x69bf60 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001f, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_14 | StmtNode | assignment | 0x69bf60 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001f, 4) | — | — |
| stmt_16 | StmtNode | return | 0x69bf68 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x69bf6c | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69bf6c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69bf78 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x69bf7c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x69bf7c | 13 |
| expr_27 | ExprNode | None (ram, 0x69bf80, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x69bf7c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | return | 0x69bf80 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x69bf80 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69bf38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69bf38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 2 | 0x69bf3c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69bf3c | if ((unique, 0x31600, 1)) goto (ram, 0x69bf6c, 1) |  | (ram, 0x69bf6c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x69bf4c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xe5, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xe5, 2) | inferred |
| 5 | 0x69bf58 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 6 | 0x69bf60 | (unique, 0x1000001f, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000001f, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 7 | 0x69bf60 | (register, 0x5000, 4) = cast((unique, 0x1000001f, 4)) | (register, 0x5000, 4) | (unique, 0x1000001f, 4) | inferred |
| 8 | 0x69bf68 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 9 | 0x69bf6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x69bf6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 11 | 0x69bf78 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 12 | 0x69bf7c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 13 | 0x69bf7c | if ((register, 0x108, 1)) goto (ram, 0x69bf80, 1) |  | (ram, 0x69bf80, 1), (register, 0x108, 1) | inferred |
| 14 | 0x69bf7c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x69bf80 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 16 | 0x69bf80 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x69bf38\n0x69bf3c"]
    BB1["Block 1\n0x69bf6c\n0x69bf7c"]
    BB2["Block 2\n0x69bf7c\n0x69bf7c"]
    BB3["Block 3\n0x69bf80\n0x69bf80"]
    BB4["Block 4\n0x69bf40\n0x69bf68"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69bf38 | 0x69bf3c | 0 | 2 |
| 1 | 0x69bf6c | 0x69bf7c | 1 | 2 |
| 2 | 0x69bf7c | 0x69bf7c | 1 | 1 |
| 3 | 0x69bf80 | 0x69bf80 | 2 | 0 |
| 4 | 0x69bf40 | 0x69bf68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x69bf38\n0x69bf3f"]
    BB1["Block 1\n0x69bf40\n0x69bf6b"]
    BB2["Block 2\n0x69bf6c\n0x69bf83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69bf38 | 0x69bf3f | 2 |
| 1 | 0x69bf40 | 0x69bf6b | 11 |
| 2 | 0x69bf6c | 0x69bf83 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetBikeRidingSkill["GetBikeRidingSkill"]
    GetBikeRidingSkill_caller["GetBikeRidingSkill"]
    GetBikeRidingSkill_caller --> GetBikeRidingSkill
    GetStatValue_callee["GetStatValue"]
    GetBikeRidingSkill -->|"call"| GetStatValue_callee
    None_callee[""]
    GetBikeRidingSkill -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBikeRidingSkill` | `CPed` | `0x31d7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStatValue` | `CStats` | `0x32a930` | `0x69bf4c` | No | Yes | GetStatValue |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x69bf60` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc80` | — | — | DATA | No | Yes |
| `0x31d7ac` | CPed::GetBikeRidingSkill | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cd40` | — | — | INDIRECTION | No | Yes |
| `0x8e2a78` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
