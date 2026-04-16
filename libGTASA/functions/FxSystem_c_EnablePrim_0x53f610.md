# Function: `EnablePrim`

> **Qualified Name:** `FxSystem_c::EnablePrim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f610` |
| **Signature** | `void EnablePrim(FxSystem_c * this, int32 primId, bool8 on)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x53f610` .. `0x53f61f` |

## Function Metadata

**Comment:**

fxSystem.cpp:641
DWARF DIE: 78d49d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void EnablePrim(FxSystem_c * this, int32 primId, bool8 on)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f610
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void EnablePrim(FxSystem_c * this, int32 primId, bool8 on)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Enable @ 0x31b5d0 | FxPrim_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* fxSystem.cpp:641
   DWARF DIE: 78d49d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void EnablePrim(FxSystem_c * this, int32 primId, bool8 on) */

void __thiscall FxSystem_c::EnablePrim(FxSystem_c *this,int32 primId,bool8 on)

{
  FxPrim_c::Enable(this->m_fxPrimPtrs[primId],on);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x53f610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53f614` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x53f614` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x53f614` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x53f61c` | **CALL** | `` | `(ram, 0x31b5d0, 8), (register, 0x4000, 8), (register, 0x4010, 1)` | Direct function call |
| 6 | `0x53f61c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| on | (register, 0x4010, 1) | ? | — | 8 | 8 | 0 |
| this | (register, 0x4000, 8) | ? | — | 27 | 27 | 0 |
| primId | (register, 0x4008, 4) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| on | typedef bool8 uchar | 1 |
| this | FxSystem_c * | 1 |
| primId | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f610 | — |
| stmt_0 | StmtNode | load | 0x53f610 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f610 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53f614 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x53f614 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53f614 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x53f61c | 5 |
| expr_11 | ExprNode | None (ram, 0x31b5d0, 8), (register, 0x4000, 8), (register, 0x4010, 1) | — | — |
| stmt_12 | StmtNode | return | 0x53f61c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x53f610 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 2 | 0x53f614 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x53f614 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x53f614 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 5 | 0x53f61c | (ram, 0x31b5d0, 8)((register, 0x4000, 8), (register, 0x4010, 1)) |  | (ram, 0x31b5d0, 8), (register, 0x4000, 8), (register, 0x4010, 1) | inferred |
| 6 | 0x53f61c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53f610\n0x53f61c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f610 | 0x53f61c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53f610\n0x53f61f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f610 | 0x53f61f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | on | typedef bool8 uchar |
| parameter | this | FxSystem_c * |
| parameter | primId | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b5d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnablePrim["EnablePrim"]
    EnablePrim_caller["EnablePrim"]
    EnablePrim_caller --> EnablePrim
    Enable_callee["Enable"]
    EnablePrim -->|"call"| Enable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EnablePrim` | `FxSystem_c` | `0x31d380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Enable` | `FxPrim_c` | `0x31b5d0` | `0x53f61c` | No | Yes | Enable |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa70` | — | — | DATA | No | Yes |
| `0x31d38c` | FxSystem_c::EnablePrim | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873e60` | — | — | INDIRECTION | No | Yes |
| `0x8bdfc8` | — | — | DATA | No | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

