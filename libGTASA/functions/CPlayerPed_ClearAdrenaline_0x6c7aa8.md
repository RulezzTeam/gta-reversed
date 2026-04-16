# Function: `ClearAdrenaline`

> **Qualified Name:** `CPlayerPed::ClearAdrenaline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7aa8` |
| **Signature** | `void ClearAdrenaline(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x6c7aa8` .. `0x6c7ad3` |

## Function Metadata

**Comment:**

PlayerPed.cpp:4119
DWARF DIE: e1ddaa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearAdrenaline(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c7aa8
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void ClearAdrenaline(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:4119
   DWARF DIE: e1ddaa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearAdrenaline(CPlayerPed * this) */

void __thiscall CPlayerPed::ClearAdrenaline(CPlayerPed *this)

{
  CPlayerPedData *pCVar1;
  
  pCVar1 = (this->super_CPed).m_pPlayerData;
  if ((((byte)pCVar1->field_0x48 >> 1 & 1) != 0) && (pCVar1->m_AdrenalineEndTime != 0)) {
    pCVar1->m_AdrenalineEndTime = 0;
                    /* Begin: inline void SetTimeScale(float fTimeScale) */
    CTimer::ms_fTimeScale = 1.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c7aa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c7aa8` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c7aa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000004, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c7aac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6c7aac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c7ab0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000001, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x6c7ab0` | **CBRANCH** | `` | `(ram, 0x6c7ad0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6c7ab0` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x10000034, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x6c7ab0` | **INT_AND** | `(unique, 0x10000001, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x6c7ab0` | **CAST** | `(unique, 0x10000034, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x6c7ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x6c7ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6c7ab8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x6c7ab8` | **CBRANCH** | `` | `(ram, 0x6c7ad0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6c7abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x6c7abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c7acc` | **COPY** | `(ram, 0xcdc578, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 17 | `0x6c7ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x6c7ad0` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 19 | `0x6c7ad0` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 54 | 53 |
| this | (register, 0x4000, 8) | ? | — | 50 | 50 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c7aa8 | — |
| block_1 | BlockNode | B1 | 0x6c7ab4 | — |
| block_2 | BlockNode | B2 | 0x6c7abc | — |
| block_3 | BlockNode | B3 | 0x6c7ad0 | — |
| stmt_0 | StmtNode | load | 0x6c7aa8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c7aa8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c7aa8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000004, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6c7aac | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c7aac | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c7ab0 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000001, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6c7ab0 | 6 |
| expr_13 | ExprNode | None (ram, 0x6c7ad0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c7ab0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000000, 1) (unique, 0x10000034, 1), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c7ab0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000001, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c7ab0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000034, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6c7ab4 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c7ab4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c7ab8 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6c7ab8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6c7ad0, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | store | 0x6c7abc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c7abc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c7acc | 16 |
| expr_33 | ExprNode | (ram, 0xcdc578, 4) (const, 0x3f800000, 4) | — | — |
| stmt_34 | StmtNode | return | 0x6c7ad0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c7ad0 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c7ad0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c7aa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c7aa8 | (unique, 0x10000004, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c7aa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000004, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000004, 8), (const, 0x540, 8) | inferred |
| 3 | 0x6c7aac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6c7aac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 5 | 0x6c7ab0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000001, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000001, 1), (const, 0x0, 1) | inferred |
| 6 | 0x6c7ab0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c7ad0, 1) |  | (ram, 0x6c7ad0, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x6c7ab0 | (unique, 0x10000000, 1) = int_right((unique, 0x10000034, 1), (const, 0x1, 4)) | (unique, 0x10000000, 1) | (unique, 0x10000034, 1), (const, 0x1, 4) | inferred |
| 8 | 0x6c7ab0 | (unique, 0x10000001, 1) = int_and((unique, 0x10000000, 1), (const, 0x1, 1)) | (unique, 0x10000001, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 9 | 0x6c7ab0 | (unique, 0x10000034, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000034, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x6c7ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x6c7ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 12 | 0x6c7ab8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x6c7ab8 | if ((unique, 0x31500, 1)) goto (ram, 0x6c7ad0, 1) |  | (ram, 0x6c7ad0, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x6c7abc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 15 | 0x6c7abc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 16 | 0x6c7acc | (ram, 0xcdc578, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcdc578, 4) | (const, 0x3f800000, 4) | inferred |
| 17 | 0x6c7ad0 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x6c7ad0 | (ram, 0xcdc578, 4) = copy((ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4) | inferred |
| 19 | 0x6c7ad0 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7aa8\n0x6c7ab0"]
    BB1["Block 1\n0x6c7ab4\n0x6c7ab8"]
    BB2["Block 2\n0x6c7abc\n0x6c7acc"]
    BB3["Block 3\n0x6c7ad0\n0x6c7ad0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7aa8 | 0x6c7ab0 | 0 | 2 |
| 1 | 0x6c7ab4 | 0x6c7ab8 | 1 | 2 |
| 2 | 0x6c7abc | 0x6c7acc | 1 | 1 |
| 3 | 0x6c7ad0 | 0x6c7ad0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7aa8\n0x6c7ab3"]
    BB1["Block 1\n0x6c7ab4\n0x6c7abb"]
    BB2["Block 2\n0x6c7abc\n0x6c7acf"]
    BB3["Block 3\n0x6c7ad0\n0x6c7ad3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c7aa8 | 0x6c7ab3 | 3 |
| 1 | 0x6c7ab4 | 0x6c7abb | 2 |
| 2 | 0x6c7abc | 0x6c7acf | 5 |
| 3 | 0x6c7ad0 | 0x6c7ad3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAdrenaline["ClearAdrenaline"]
    ClearAdrenaline_caller["ClearAdrenaline"]
    ClearAdrenaline_caller --> ClearAdrenaline
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearAdrenaline` | `CPlayerPed` | `0x331600` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949bb0` | — | — | DATA | No | Yes |
| `0x33160c` | CPlayerPed::ClearAdrenaline | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e190` | — | — | INDIRECTION | No | Yes |
| `0x8e7e08` | — | — | DATA | No | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
