# Function: `GetPedStateString`

> **Qualified Name:** `CPed::GetPedStateString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f690` |
| **Signature** | `char * GetPedStateString(CPed * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x69f690` .. `0x69f6b7` |

## Function Metadata

**Comment:**

Ped.cpp:9502
DWARF DIE: d5b735
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetPedStateString(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69f690
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: char * GetPedStateString(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9502
   DWARF DIE: d5b735
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetPedStateString(CPed * this) */

char * __thiscall CPed::GetPedStateString(CPed *this)

{
  if (this->m_nPedState < PED_NUM_STATES) {
    return (&PTR_s_PED_NONE_00932010)[(int)this->m_nPedState];
  }
  return "UNKNOWN STATE";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f690` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69f690` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000001d, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x69f690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69f690` | **CAST** | `(unique, 0x1000001d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 4 | `0x69f698` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4cd00, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 5 | `0x69f698` | **CBRANCH** | `` | `(ram, 0x69f6ac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x69f6a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x69f6a4` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x932010, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69f6a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x69f6a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x69f6b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x85d105, 8)` | Direct copy/assignment of a value |
| 11 | `0x69f6b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 47 | 47 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69f690 | — |
| block_1 | BlockNode | B1 | 0x69f6ac | — |
| block_2 | BlockNode | B2 | 0x69f69c | — |
| stmt_0 | StmtNode | load | 0x69f690 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69f690 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x69f690 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69f690 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x69f698 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4cd00, 4), (const, 0x41, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x69f698 | 5 |
| expr_11 | ExprNode | None (ram, 0x69f6ac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x69f6a4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69f6a4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x932010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69f6a4 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | return | 0x69f6a8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69f6b0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x85d105, 8) | — | — |
| stmt_22 | StmtNode | return | 0x69f6b4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69f690 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69f690 | (register, 0x4040, 8) = int_sext((unique, 0x1000001d, 4)) | (register, 0x4040, 8) | (unique, 0x1000001d, 4) | inferred |
| 2 | 0x69f690 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 3 | 0x69f690 | (unique, 0x1000001d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000001d, 4) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x69f698 | (unique, 0x1d00, 1) = int_less((unique, 0x4cd00, 4), (const, 0x41, 4)) | (unique, 0x1d00, 1) | (unique, 0x4cd00, 4), (const, 0x41, 4) | inferred |
| 5 | 0x69f698 | if ((unique, 0x1d00, 1)) goto (ram, 0x69f6ac, 1) |  | (ram, 0x69f6ac, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x69f6a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x69f6a4 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x932010, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x932010, 8) | inferred |
| 8 | 0x69f6a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x69f6a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x69f6b0 | (register, 0x4000, 8) = copy((const, 0x85d105, 8)) | (register, 0x4000, 8) | (const, 0x85d105, 8) | inferred |
| 11 | 0x69f6b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x69f690\n0x69f698"]
    BB1["Block 1\n0x69f6ac\n0x69f6b4"]
    BB2["Block 2\n0x69f69c\n0x69f6a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f690 | 0x69f698 | 0 | 2 |
| 1 | 0x69f6ac | 0x69f6b4 | 1 | 0 |
| 2 | 0x69f69c | 0x69f6a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x69f690\n0x69f69b"]
    BB1["Block 1\n0x69f69c\n0x69f6ab"]
    BB2["Block 2\n0x69f6ac\n0x69f6b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69f690 | 0x69f69b | 3 |
| 1 | 0x69f69c | 0x69f6ab | 4 |
| 2 | 0x69f6ac | 0x69f6b7 | 3 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedStateString["GetPedStateString"]
    GetPedStateString_caller["GetPedStateString"]
    GetPedStateString_caller --> GetPedStateString
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPedStateString` | `CPed` | `0x31e800` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9404b0` | — | — | DATA | No | Yes |
| `0x31e80c` | CPed::GetPedStateString | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ce98` | — | — | INDIRECTION | No | Yes |
| `0x8e3008` | — | — | DATA | No | Yes |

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
