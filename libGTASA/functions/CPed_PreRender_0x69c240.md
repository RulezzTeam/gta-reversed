# Function: `PreRender`

> **Qualified Name:** `CPed::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69c240` |
| **Signature** | `void PreRender(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x69c240` .. `0x69c253` |

## Function Metadata

**Comment:**

Ped.cpp:7073
DWARF DIE: d570f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PreRender(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69c240
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void PreRender(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRenderAfterTest @ 0x69c254 | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:7073
   DWARF DIE: d570f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PreRender(CPed * this) */

void __thiscall CPed::PreRender(CPed *this)

{
  if (this->m_nPedState == PED_DRIVING) {
    return;
  }
  PreRenderAfterTest(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69c240` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69c240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69c244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 3 | `0x69c248` | **CBRANCH** | `` | `(ram, 0x69c250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69c24c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x69c250` | **CALL** | `` | `(ram, 0x69c254, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x69c250` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 17 | 38 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69c240 | — |
| block_1 | BlockNode | B1 | 0x69c250 | — |
| block_2 | BlockNode | B2 | 0x69c24c | — |
| stmt_0 | StmtNode | load | 0x69c240 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69c240 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69c244 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x69c248 | 3 |
| expr_7 | ExprNode | None (ram, 0x69c250, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | return | 0x69c24c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x69c250 | 5 |
| expr_11 | ExprNode | None (ram, 0x69c254, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x69c250 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69c240 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69c240 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 2 | 0x69c244 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 3 | 0x69c248 | if ((register, 0x108, 1)) goto (ram, 0x69c250, 1) |  | (ram, 0x69c250, 1), (register, 0x108, 1) | inferred |
| 4 | 0x69c24c | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x69c250 | (ram, 0x69c254, 8)((register, 0x4000, 8)) |  | (ram, 0x69c254, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x69c250 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x69c240\n0x69c248"]
    BB1["Block 1\n0x69c250\n0x69c250"]
    BB2["Block 2\n0x69c24c\n0x69c24c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69c240 | 0x69c248 | 0 | 2 |
| 1 | 0x69c250 | 0x69c250 | 1 | 0 |
| 2 | 0x69c24c | 0x69c24c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x69c240\n0x69c24b"]
    BB1["Block 1\n0x69c24c\n0x69c24f"]
    BB2["Block 2\n0x69c250\n0x69c253"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69c240 | 0x69c24b | 3 |
| 1 | 0x69c24c | 0x69c24f | 1 |
| 2 | 0x69c250 | 0x69c253 | 1 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x69c254, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    PreRenderAfterTest_callee["PreRenderAfterTest"]
    PreRender -->|"call"| PreRenderAfterTest_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRenderAfterTest` | `CPed` | `0x69c254` | `0x69c250` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cd50` | — | — | INDIRECTION | No | Yes |
| `0x8e2ac0` | — | — | DATA | No | Yes |
| `0x931c38` | — | — | DATA | No | Yes |
| `0x931d20` | — | — | DATA | No | Yes |
| `0x931ed0` | — | — | DATA | No | Yes |
| `0x931fc0` | — | — | DATA | No | Yes |
| `0x933188` | — | — | DATA | No | Yes |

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
