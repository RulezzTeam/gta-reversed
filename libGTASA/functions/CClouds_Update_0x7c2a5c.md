# Function: `Update`

> **Qualified Name:** `CClouds::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c2a5c` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x7c2a5c` .. `0x7c2af7` |

## Function Metadata

**Comment:**

clouds.cpp:289
DWARF DIE: 11fe101
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c2a5c
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* clouds.cpp:289
   DWARF DIE: 11fe101
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClouds::Update(void)

{
  float fVar1;
  
                    /* Unresolved local var: float AngleDiff@[???] */
  fVar1 = sinf(TheCamera.Orientation + -0.85);
                    /* Begin: inline float GetTimeStep(void) */
  CloudRotation = CloudRotation + CWeather::Wind * fVar1 * 0.001;
  fVar1 = (float)NEON_ucvtf(IndividualRotation);
  IndividualRotation = (int)(fVar1 + (CWeather::Wind * CTimer::ms_fTimeStep * 0.5 + 0.3) * 60.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c2a78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbaa24, 4), (const, 0xbf59999a, 4)` | Floating-point addition |
| 1 | `0x7c2a7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 2 | `0x7c2a7c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7c2a7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7c2a7c` | **INDIRECT** | `(ram, 0xdc4cf0, 4)` | `(ram, 0xdc4cf0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7c2a7c` | **INDIRECT** | `(ram, 0xdc4cf4, 4)` | `(ram, 0xdc4cf4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7c2a7c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c2aa4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 8 | `0x7c2ac8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xe21728, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 9 | `0x7c2ac8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdc4cf0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 10 | `0x7c2acc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xe21728, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 11 | `0x7c2ad8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 12 | `0x7c2ad8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 13 | `0x7c2adc` | **COPY** | `(ram, 0xdc4cf0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 14 | `0x7c2ae0` | **CALLOTHER** | `(unique, 0x10000009, 4)` | `(const, 0x10a, 4), (ram, 0xdc4cf4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x7c2ae0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| 16 | `0x7c2ae4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 17 | `0x7c2ae4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x7c2ae8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 19 | `0x7c2aec` | **COPY** | `(ram, 0xdc4cf4, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 20 | `0x7c2af4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x7c2af4` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 22 | `0x7c2af4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 23 | `0x7c2af4` | **COPY** | `(ram, 0xdc4cf0, 4)` | `(ram, 0xdc4cf0, 4)` | Direct copy/assignment of a value |
| 24 | `0x7c2af4` | **COPY** | `(ram, 0xdc4cf4, 4)` | `(ram, 0xdc4cf4, 4)` | Direct copy/assignment of a value |
| 25 | `0x7c2af4` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 29 | 52 | 23 |
| fVar1 | (register, 0x5000, 4) | ? | — | 110 | 177 | 67 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c2a5c | — |
| stmt_0 | StmtNode | assignment | 0x7c2a78 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xcbaa24, 4), (const, 0xbf59999a, 4) | — | — |
| stmt_2 | StmtNode | call | 0x7c2a7c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c2a7c | 2 |
| expr_5 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c2a7c | 3 |
| expr_7 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c2a7c | 4 |
| expr_9 | ExprNode | (ram, 0xdc4cf0, 4) (ram, 0xdc4cf0, 4), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c2a7c | 5 |
| expr_11 | ExprNode | (ram, 0xdc4cf4, 4) (ram, 0xdc4cf4, 4), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c2a7c | 6 |
| expr_13 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c2aa4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c2ac8 | 8 |
| expr_17 | ExprNode | (unique, 0x176400, 4) (ram, 0xe21728, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c2ac8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (ram, 0xdc4cf0, 4), (unique, 0x176400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c2acc | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (ram, 0xe21728, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c2ad8 | 11 |
| expr_23 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c2ad8 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c2adc | 13 |
| expr_27 | ExprNode | (ram, 0xdc4cf0, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x7c2ae0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000009, 4) (const, 0x10a, 4), (ram, 0xdc4cf4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c2ae0 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x10000009, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c2ae4 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c2ae4 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c2ae8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c2aec | 19 |
| expr_39 | ExprNode | (ram, 0xdc4cf4, 4) (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | return | 0x7c2af4 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c2af4 | 21 |
| expr_43 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c2af4 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c2af4 | 23 |
| expr_47 | ExprNode | (ram, 0xdc4cf0, 4) (ram, 0xdc4cf0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c2af4 | 24 |
| expr_49 | ExprNode | (ram, 0xdc4cf4, 4) (ram, 0xdc4cf4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c2af4 | 25 |
| expr_51 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c2a78 | (register, 0x5000, 4) = float_add((ram, 0xcbaa24, 4), (const, 0xbf59999a, 4)) | (register, 0x5000, 4) | (ram, 0xcbaa24, 4), (const, 0xbf59999a, 4) | inferred |
| 1 | 0x7c2a7c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x7c2a7c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1d, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1d, 4) | inferred |
| 3 | 0x7c2a7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d, 4) | inferred |
| 4 | 0x7c2a7c | (ram, 0xdc4cf0, 4) = indirect((ram, 0xdc4cf0, 4), (const, 0x1d, 4)) | (ram, 0xdc4cf0, 4) | (ram, 0xdc4cf0, 4), (const, 0x1d, 4) | inferred |
| 5 | 0x7c2a7c | (ram, 0xdc4cf4, 4) = indirect((ram, 0xdc4cf4, 4), (const, 0x1d, 4)) | (ram, 0xdc4cf4, 4) | (ram, 0xdc4cf4, 4), (const, 0x1d, 4) | inferred |
| 6 | 0x7c2a7c | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1d, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1d, 4) | inferred |
| 7 | 0x7c2aa4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3a83126f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3a83126f, 4) | inferred |
| 8 | 0x7c2ac8 | (unique, 0x176400, 4) = float_mult((ram, 0xe21728, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (ram, 0xe21728, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x7c2ac8 | (register, 0x5000, 4) = float_add((ram, 0xdc4cf0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xdc4cf0, 4), (unique, 0x176400, 4) | inferred |
| 10 | 0x7c2acc | (register, 0x5040, 4) = float_mult((ram, 0xe21728, 4), (ram, 0xcdc580, 4)) | (register, 0x5040, 4) | (ram, 0xe21728, 4), (ram, 0xcdc580, 4) | inferred |
| 11 | 0x7c2ad8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 12 | 0x7c2ad8 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e99999a, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e99999a, 4) | inferred |
| 13 | 0x7c2adc | (ram, 0xdc4cf0, 4) = copy((register, 0x5000, 4)) | (ram, 0xdc4cf0, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x7c2ae0 | (unique, 0x10000009, 4) = (const, 0x10a, 4)((ram, 0xdc4cf4, 4)) | (unique, 0x10000009, 4) | (const, 0x10a, 4), (ram, 0xdc4cf4, 4) | inferred |
| 15 | 0x7c2ae0 | (register, 0x5000, 4) = cast((unique, 0x10000009, 4)) | (register, 0x5000, 4) | (unique, 0x10000009, 4) | inferred |
| 16 | 0x7c2ae4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 17 | 0x7c2ae4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x7c2ae8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x7c2aec | (ram, 0xdc4cf4, 4) = copy((register, 0x4040, 4)) | (ram, 0xdc4cf4, 4) | (register, 0x4040, 4) | inferred |
| 20 | 0x7c2af4 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x7c2af4 | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 22 | 0x7c2af4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 23 | 0x7c2af4 | (ram, 0xdc4cf0, 4) = copy((ram, 0xdc4cf0, 4)) | (ram, 0xdc4cf0, 4) | (ram, 0xdc4cf0, 4) | inferred |
| 24 | 0x7c2af4 | (ram, 0xdc4cf4, 4) = copy((ram, 0xdc4cf4, 4)) | (ram, 0xdc4cf4, 4) | (ram, 0xdc4cf4, 4) | inferred |
| 25 | 0x7c2af4 | (ram, 0xe21728, 4) = copy((ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c2a5c\n0x7c2af4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c2a5c | 0x7c2af4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c2a5c\n0x7c2af7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c2a5c | 0x7c2af7 | 39 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    sinf_callee["sinf"]
    Update -->|"call"| sinf_callee
    None_callee[""]
    Update -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CClouds` | `0x31f170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7c2a7c` | No | Yes | sinf |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c2ae0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940968` | — | — | DATA | No | Yes |
| `0x31f17c` | CClouds::Update | CClouds | COMPUTED_CALL | Yes | Yes |
| `0x886070` | — | — | INDIRECTION | No | Yes |
| `0x908ea8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CClouds::Update | CClouds | WRITE | Yes | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```

