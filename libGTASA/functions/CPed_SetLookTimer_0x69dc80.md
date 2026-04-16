# Function: `SetLookTimer`

> **Qualified Name:** `CPed::SetLookTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69dc80` |
| **Signature** | `void SetLookTimer(CPed * this, uint32 nTime)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x69dc80` .. `0x69dca3` |

## Function Metadata

**Comment:**

Ped.cpp:8290
DWARF DIE: d58a72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetLookTimer(CPed * this, uint32 nTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69dc80
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetLookTimer(CPed * this, uint32 nTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8290
   DWARF DIE: d58a72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetLookTimer(CPed * this, uint32 nTime) */

void __thiscall CPed::SetLookTimer(CPed *this,uint32 nTime)

{
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (this->m_nLookTimer < CTimer::m_snTimeInMilliseconds) {
    this->m_nLookTimer = CTimer::m_snTimeInMilliseconds + nTime;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69dc88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69dc88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69dc94` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 3 | `0x69dc94` | **CBRANCH** | `` | `(ram, 0x69dca0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69dc98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4008, 4)` | Integer addition |
| 5 | `0x69dc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 6 | `0x69dc9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x69dc9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69dca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x69dca0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 10 | `0x69dca0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 62 | 63 | 1 |
| nTime | (register, 0x4008, 4) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| nTime | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69dc80 | — |
| block_1 | BlockNode | B1 | 0x69dc98 | — |
| block_2 | BlockNode | B2 | 0x69dca0 | — |
| stmt_0 | StmtNode | load | 0x69dc88 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69dc88 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69dc94 | 2 |
| expr_5 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x69dc94 | 3 |
| expr_7 | ExprNode | None (ram, 0x69dca0, 1), (unique, 0x2000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x69dc98 | 4 |
| expr_9 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | store | 0x69dc9c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x69dc9c | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x69dc9c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_16 | StmtNode | return | 0x69dca0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69dca0 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x69dca0 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69dc88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69dc88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 2 | 0x69dc94 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 3 | 0x69dc94 | if ((unique, 0x2000, 1)) goto (ram, 0x69dca0, 1) |  | (ram, 0x69dca0, 1), (unique, 0x2000, 1) | inferred |
| 4 | 0x69dc98 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4008, 4) | exact |
| 5 | 0x69dc9c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 6 | 0x69dc9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d, 4) | inferred |
| 7 | 0x69dc9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 8 | 0x69dca0 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x69dca0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 10 | 0x69dca0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69dc80\n0x69dc94"]
    BB1["Block 1\n0x69dc98\n0x69dc9c"]
    BB2["Block 2\n0x69dca0\n0x69dca0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69dc80 | 0x69dc94 | 0 | 2 |
| 1 | 0x69dc98 | 0x69dc9c | 1 | 1 |
| 2 | 0x69dca0 | 0x69dca0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69dc80\n0x69dc97"]
    BB1["Block 1\n0x69dc98\n0x69dc9f"]
    BB2["Block 2\n0x69dca0\n0x69dca3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69dc80 | 0x69dc97 | 6 |
| 1 | 0x69dc98 | 0x69dc9f | 2 |
| 2 | 0x69dca0 | 0x69dca3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | nTime | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLookTimer["SetLookTimer"]
    SetLookTimer_caller["SetLookTimer"]
    SetLookTimer_caller --> SetLookTimer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLookTimer` | `CPed` | `0x3208a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941500` | — | — | DATA | No | Yes |
| `0x3208ac` | CPed::SetLookTimer | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cd90` | — | — | INDIRECTION | No | Yes |
| `0x8e2be0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CPed::SetLookTimer | CPed | DATA | Yes | Yes |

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
