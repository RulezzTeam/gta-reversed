# Function: `FxSystem_c`

> **Qualified Name:** `FxSystem_c::FxSystem_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53efe4` |
| **Signature** | `void FxSystem_c(FxSystem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x53efe4` .. `0x53f033` |

## Function Metadata

**Comment:**

fxSystem.cpp:405
DWARF DIE: 78cdb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FxSystem_c(FxSystem_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53efe4
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void FxSystem_c(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * TYPE: byte | byte
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* fxSystem.cpp:405
   DWARF DIE: 78cdb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FxSystem_c(FxSystem_c * this) */

void __thiscall FxSystem_c::FxSystem_c(FxSystem_c *this)

{
  byte bVar1;
  
  ListItem_c::ListItem_c(&this->super_ListItem_c);
                    /* Begin: inline void CAEFireAudioEntity(CAEFireAudioEntity * this) */
  (this->m_FireAudioEntity).super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity = (CEntity *)0x0;
  bVar1 = this->field_0x7a;
  (this->m_FireAudioEntity).m_pParentEffectSystem = (FxSystem_c *)0x0;
  this->m_bpPtr = (FxSystemBP_c *)0x0;
  (this->m_FireAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f5f0;
  this->m_boundingSphere = (FxSphere_c *)0x0;
  this->field_0x7a = bVar1 & 0xdf;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53eff4` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x10000099, 8)` | Direct function call |
| 1 | `0x53eff4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x53eff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x53eff8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53eff8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53eff8` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000061, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53eff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53f004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x53f004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53f008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x53f008` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53f008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000029, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53f00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x53f00c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53f014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000a1, 8)` | Store value to memory address |
| 15 | `0x53f014` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92f5f0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53f014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53f014` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53f014` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53f014` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 20 | `0x53f01c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 1)` | Bitwise AND |
| 21 | `0x53f020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x53f020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53f024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 24 | `0x53f024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53f030` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 26 | 79 | 53 |
| this | (register, 0x4000, 8) | ? | — | 90 | 107 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53efe4 | — |
| stmt_0 | StmtNode | call | 0x53eff4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x10000099, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53eff4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x53eff8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53eff8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53eff8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53eff8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000061, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53eff8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x53f004 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53f004 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_18 | StmtNode | store | 0x53f008 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53f008 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53f008 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000029, 8), (const, 0xa0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x53f00c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53f00c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | store | 0x53f014 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53f014 | 15 |
| expr_31 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92f5f0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53f014 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53f014 | 17 |
| expr_35 | ExprNode | (unique, 0x10000049, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53f014 | 18 |
| expr_37 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53f014 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000009, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53f01c | 20 |
| expr_41 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xdf, 1) | — | — |
| stmt_42 | StmtNode | store | 0x53f020 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53f020 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_46 | StmtNode | store | 0x53f024 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x53f024 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_50 | StmtNode | return | 0x53f030 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53eff4 | (ram, 0x31d6b0, 8)((unique, 0x10000099, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x10000099, 8) | inferred |
| 1 | 0x53eff4 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x53eff8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x53eff8 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 4 | 0x53eff8 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53eff8 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x10, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000061, 8), (const, 0x10, 8) | inferred |
| 6 | 0x53eff8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8), (const, 0x10, 8) | inferred |
| 7 | 0x53f004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x53f004 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 9 | 0x53f008 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x53f008 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 11 | 0x53f008 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000029, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000029, 8), (const, 0xa0, 8) | inferred |
| 12 | 0x53f00c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x53f00c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x53f014 | *((unique, 0x10000079, 8)) = (unique, 0x100000a1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000a1, 8) | exact |
| 15 | 0x53f014 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92f5f0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92f5f0, 8) | inferred |
| 16 | 0x53f014 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 17 | 0x53f014 | (unique, 0x10000049, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 18 | 0x53f014 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 19 | 0x53f014 | (unique, 0x100000a1, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000009, 8) | inferred |
| 20 | 0x53f01c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xdf, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xdf, 1) | inferred |
| 21 | 0x53f020 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 22 | 0x53f020 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 23 | 0x53f024 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 24 | 0x53f024 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 25 | 0x53f030 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53efe4\n0x53f030"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53efe4 | 0x53f030 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53efe4\n0x53f033"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53efe4 | 0x53f033 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxSystem_c["FxSystem_c"]
    FxSystem_c_caller["FxSystem_c"]
    FxSystem_c_caller --> FxSystem_c
    ListItem_c_callee["ListItem_c"]
    FxSystem_c -->|"call"| ListItem_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxSystem_c` | `FxSystem_c` | `0x31e130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x53eff4` | No | Yes | ListItem_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940148` | — | — | DATA | No | Yes |
| `0x31e13c` | FxSystem_c::FxSystem_c | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873e10` | — | — | INDIRECTION | No | Yes |
| `0x8bde48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxSystem_c::FxSystem_c | FxSystem_c | WRITE | Yes | Yes |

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

