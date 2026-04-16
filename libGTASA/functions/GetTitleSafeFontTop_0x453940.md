# Function: `GetTitleSafeFontTop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x453940` |
| **Signature** | `float GetTitleSafeFontTop(void)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x453940` .. `0x4539bb` |

## Function Metadata

**Comment:**

MobileMenu.cpp:992
DWARF DIE: 2cac04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x453940
 * Signature: float GetTitleSafeFontTop(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenu.cpp:992
   DWARF DIE: 2cac04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float GetTitleSafeFontTop(void)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float ySize@[???] */
  CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight * 1.35) / 480.0)));
  fVar1 = (float)RsGlobal.screenHeight;
  fVar2 = CFont::GetHeight(false);
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
  return (((fVar1 + fVar1 * -0.0) - fVar2) * 480.0) / (float)RsGlobal.screenHeight;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45396c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1 | `0x453970` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3faccccd, 4)` | Floating-point multiplication |
| 2 | `0x453974` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 3 | `0x453974` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000036, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x453974` | **CAST** | `(unique, 0x10000036, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 5 | `0x453978` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 6 | `0x453978` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000003a, 16)` | P-code operation |
| 7 | `0x453978` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x453978` | **CAST** | `(unique, 0x1000003a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 9 | `0x45398c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 10 | `0x453990` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x80000000, 4)` | Floating-point multiplication |
| 11 | `0x453990` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 12 | `0x453994` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 13 | `0x453994` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4539a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 15 | `0x4539a8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 16 | `0x4539ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 17 | `0x4539b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 18 | `0x4539b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 19 | `0x4539b8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 20 | `0x4539b8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 74 | 80 | 6 |
| fVar2 | (register, 0x5000, 4) | ? | — | 82 | 97 | 15 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x453940 | — |
| stmt_0 | StmtNode | assignment | 0x45396c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x453970 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3faccccd, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x453974 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x453974 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 16) (unique, 0x10000036, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x453974 | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | call | 0x453978 | 5 |
| expr_11 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x453978 | 6 |
| expr_13 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000003a, 16) | — | — |
| stmt_14 | StmtNode | assignment | 0x453978 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x453978 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 16) (register, 0x5000, 16) | — | — |
| stmt_18 | StmtNode | assignment | 0x45398c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x453990 | 10 |
| expr_21 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x80000000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x453990 | 11 |
| expr_23 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_24 | StmtNode | call | 0x453994 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x453994 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x52, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4539a4 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4539a8 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4539ac | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4539b0 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | return | 0x4539b8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4539b8 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4539b8 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45396c | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 1 | 0x453970 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3faccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3faccccd, 4) | inferred |
| 2 | 0x453974 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 3 | 0x453974 | (register, 0x5000, 16) = int_zext((unique, 0x10000036, 4)) | (register, 0x5000, 16) | (unique, 0x10000036, 4) | inferred |
| 4 | 0x453974 | (unique, 0x10000036, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000036, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x453978 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 6 | 0x453978 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000003a, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000003a, 16) | inferred |
| 7 | 0x453978 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3a, 4) | inferred |
| 8 | 0x453978 | (unique, 0x1000003a, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000003a, 16) | (register, 0x5000, 16) | inferred |
| 9 | 0x45398c | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 10 | 0x453990 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x80000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x80000000, 4) | inferred |
| 11 | 0x453990 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 12 | 0x453994 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 13 | 0x453994 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x52, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x52, 4) | inferred |
| 14 | 0x4539a4 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x4539a8 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 16 | 0x4539ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 17 | 0x4539b0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x4539b8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 19 | 0x4539b8 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x4539b8 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x453940\n0x4539b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x453940 | 0x4539b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x453940\n0x4539bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x453940 | 0x4539bb | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetTitleSafeFontTop["GetTitleSafeFontTop"]
    SetScale_callee["SetScale"]
    GetTitleSafeFontTop -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    GetTitleSafeFontTop -->|"call"| GetHeight_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetScale` | `CFont` | `0x320440` | `0x453978` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x453994` | No | Yes | GetHeight |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e7f8` | — | — | INDIRECTION | No | Yes |
| `0x8a7248` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | GetTitleSafeFontTop | — | WRITE | Yes | Yes |
