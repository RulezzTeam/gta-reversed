# Function: `AddHealth`

> **Qualified Name:** `CPlayerInfo::AddHealth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0c94` |
| **Signature** | `void AddHealth(CPlayerInfo * this, Int32 Amount)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x5f0c94` .. `0x5f0cbb` |

## Function Metadata

**Comment:**

player.cpp:2140
DWARF DIE: a4e48f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddHealth(CPlayerInfo * this, Int32 Amount)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f0c94
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void AddHealth(CPlayerInfo * this, Int32 Amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:2140
   DWARF DIE: a4e48f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddHealth(CPlayerInfo * this, Int32 Amount) */

void __thiscall CPlayerInfo::AddHealth(CPlayerInfo *this,Int32 Amount)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar1 = (this->pPed->super_CPed).m_nHealth;
  uVar2 = NEON_ucvtf((uint)this->MaxHealth);
  fVar3 = (float)NEON_fminnm(fVar1 + (float)Amount,uVar2);
  if (fVar1 <= fVar3) {
    fVar1 = fVar3;
  }
  (this->pPed->super_CPed).m_nHealth = fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f0c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 1 | `0x5f0c94` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f0c98` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x5f0c98` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5f0c98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f0c9c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 6 | `0x5f0ca0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x5f0ca0` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f0ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000018, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f0ca4` | **CALLOTHER** | `(register, 0x5020, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 10 | `0x5f0ca8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 11 | `0x5f0cac` | **CALLOTHER** | `(unique, 0x10000050, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12 | `0x5f0cac` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| 13 | `0x5f0cb0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 14 | `0x5f0cb0` | **CBRANCH** | `` | `(ram, 0x5f0cb4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5f0cb0` | **COPY** | `(unique, 0x10000048, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 16 | `0x5f0cb0` | **COPY** | `(unique, 0x1000004c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 17 | `0x5f0cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x5f0cb4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000048, 4), (unique, 0x1000004c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5f0cb4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f0cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f0cb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Amount | (register, 0x4008, 4) | ? | — | 8 | 8 | 0 |
| uVar2 | (register, 0x5020, 4) | ? | — | 19 | 25 | 6 |
| fVar3 | (register, 0x5020, 4) | ? | — | 31 | 69 | 38 |
| this | (register, 0x4000, 8) | ? | — | 59 | 60 | 1 |
| fVar1 | (unique, 0x10000048, 4) | ? | — | 45 | 67 | 22 |
| fVar1 | (unique, 0x1000004c, 4) | ? | — | 45 | 68 | 23 |
| fVar1 | (register, 0x5000, 4) | ? | — | 39 | 45 | 6 |
| fVar1 | (register, 0x5000, 4) | ? | — | 14 | 67 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Amount | typedef Int32 sdword | 1 |
| this | CPlayerInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x5f0cb4 | STORE@0x5f0cb4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f0c94 | — |
| block_1 | BlockNode | B1 | 0x5f0cb0 | — |
| block_2 | BlockNode | B2 | 0x5f0cb4 | — |
| stmt_0 | StmtNode | load | 0x5f0c94 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f0c94 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5f0c98 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f0c98 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f0c98 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f0c9c | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x5f0ca0 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f0ca0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f0ca0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000018, 8), (const, 0x6ac, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5f0ca4 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f0ca8 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | call | 0x5f0cac | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x5f0cac | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (unique, 0x10000050, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f0cb0 | 13 |
| expr_27 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5f0cb0 | 14 |
| expr_29 | ExprNode | None (ram, 0x5f0cb4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f0cb0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000048, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f0cb0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 4) (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | store | 0x5f0cb4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f0cb4 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (unique, 0x10000048, 4), (unique, 0x1000004c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f0cb4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000028, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f0cb4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x6ac, 8) | — | — |
| stmt_42 | StmtNode | return | 0x5f0cb8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f0c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 1 | 0x5f0c94 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f0c98 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x5f0c98 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 4 | 0x5f0c98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18b, 8) | inferred |
| 5 | 0x5f0c9c | (register, 0x5040, 4) = int2float((register, 0x4008, 4)) | (register, 0x5040, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x5f0ca0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x5f0ca0 | (unique, 0x10000018, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5f0ca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x10000018, 8), (const, 0x6ac, 8) | inferred |
| 9 | 0x5f0ca4 | (register, 0x5020, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x5f0ca8 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x5f0cac | (unique, 0x10000050, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x10000050, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x5f0cac | (register, 0x5020, 4) = cast((unique, 0x10000050, 4)) | (register, 0x5020, 4) | (unique, 0x10000050, 4) | inferred |
| 13 | 0x5f0cb0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x5f0cb0 | if ((unique, 0x177b00, 1)) goto (ram, 0x5f0cb4, 1) |  | (ram, 0x5f0cb4, 1), (unique, 0x177b00, 1) | inferred |
| 15 | 0x5f0cb0 | (unique, 0x10000048, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000048, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x5f0cb0 | (unique, 0x1000004c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000004c, 4) | (register, 0x5020, 4) | inferred |
| 17 | 0x5f0cb4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 18 | 0x5f0cb4 | (register, 0x5000, 4) = phi((unique, 0x10000048, 4), (unique, 0x1000004c, 4)) | (register, 0x5000, 4) | (unique, 0x10000048, 4), (unique, 0x1000004c, 4) | inferred |
| 19 | 0x5f0cb4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5f0cb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x6ac, 8) | inferred |
| 21 | 0x5f0cb8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0c94\n0x5f0cb0"]
    BB1["Block 1\n0x5f0cb0\n0x5f0cb0"]
    BB2["Block 2\n0x5f0cb4\n0x5f0cb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0c94 | 0x5f0cb0 | 0 | 2 |
| 1 | 0x5f0cb0 | 0x5f0cb0 | 1 | 1 |
| 2 | 0x5f0cb4 | 0x5f0cb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0c94\n0x5f0cbb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f0c94 | 0x5f0cbb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Amount | typedef Int32 sdword |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddHealth["AddHealth"]
    AddHealth_caller["AddHealth"]
    AddHealth_caller --> AddHealth
    None_callee[""]
    AddHealth -->|"call"| None_callee
    None_callee[""]
    AddHealth -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddHealth` | `CPlayerInfo` | `0x3204b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5f0ca4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5f0cac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941308` | — | — | DATA | No | Yes |
| `0x3204bc` | CPlayerInfo::AddHealth | CPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x879198` | — | — | INDIRECTION | No | Yes |
| `0x8d2958` | — | — | DATA | No | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

