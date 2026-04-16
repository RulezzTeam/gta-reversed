# Function: `GetYPosBasedOnHealth`

> **Qualified Name:** `CHud::GetYPosBasedOnHealth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c358` |
| **Signature** | `float GetYPosBasedOnHealth(uint8 player, float initial_pos, int8 adjuster)` |
| **Return Type** | `float` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x61c358` .. `0x61c3a3` |

## Function Metadata

**Comment:**

hud.cpp:449
DWARF DIE: b01759
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61c358
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: float GetYPosBasedOnHealth(uint8 player, float initial_pos, int8 adjuster)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int8 char | typedef int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* hud.cpp:449
   DWARF DIE: b01759
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CHud::GetYPosBasedOnHealth(uint8 player,float initial_pos,int8 adjuster)

{
  float y_position;
  
  if (CWorld::Players[player].MaxHealth < 0x65) {
    initial_pos = initial_pos + (float)(int)adjuster * ((float)RsGlobal.screenHeight / -448.0);
  }
  return initial_pos;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c358` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x61c36c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x61c36c` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x61c36c` | **PTRADD** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000005, 8), (register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x61c36c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001d, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x61c374` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Unsigned integer less-than (<) |
| 6 | `0x61c374` | **CBRANCH** | `` | `(ram, 0x61c3a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x61c38c` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x61c390` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 9 | `0x61c394` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 10 | `0x61c398` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc3e00000, 4)` | Floating-point division |
| 11 | `0x61c39c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 12 | `0x61c39c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 13 | `0x61c3a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 14 | `0x61c3a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x61c3a0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| initial_pos | (register, 0x5000, 4) | ? | — | 63 | 83 | 20 |
| initial_pos | (register, 0x5000, 4) | ? | — | 61 | 83 | 22 |
| initial_pos | (register, 0x5000, 4) | ? | — | 61 | 83 | 22 |
| player | (register, 0x4000, 1) | ? | — | 64 | 64 | 0 |
| adjuster | (register, 0x4008, 1) | ? | — | 43 | 43 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| initial_pos | float | 3 |
| player | typedef uint8 uchar | 1 |
| adjuster | typedef int8 char | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| initial_pos | float | (register, 0x5000, 4) |
| initial_pos | float | (register, 0x5000, 4) |
| initial_pos | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| initial_pos | (register, 0x5000, 4) | 0x61c3a0 | RETURN@0x61c3a0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61c358 | — |
| block_1 | BlockNode | B1 | 0x61c378 | — |
| block_2 | BlockNode | B2 | 0x61c3a0 | — |
| stmt_0 | StmtNode | assignment | 0x61c358 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | load | 0x61c36c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61c36c | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x61c36c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000005, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x61c36c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001d, 8), (const, 0x18b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61c374 | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x61c374 | 6 |
| expr_13 | ExprNode | None (ram, 0x61c3a0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x61c38c | 7 |
| expr_15 | ExprNode | (unique, 0x7c200, 4) (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x61c390 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x61c394 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (unique, 0x7c200, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61c398 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc3e00000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61c39c | 11 |
| expr_23 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61c39c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_26 | StmtNode | return | 0x61c3a0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61c3a0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61c3a0 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61c358 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x61c36c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x61c36c | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x61c36c | (unique, 0x1000001d, 8) = ptradd((unique, 0x10000005, 8), (register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0x1000001d, 8) | (unique, 0x10000005, 8), (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x61c36c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x18b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001d, 8), (const, 0x18b, 8) | inferred |
| 5 | 0x61c374 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x65, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 6 | 0x61c374 | if ((unique, 0x1d00, 1)) goto (ram, 0x61c3a0, 1) |  | (ram, 0x61c3a0, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x61c38c | (unique, 0x7c200, 4) = int_sext((register, 0x4008, 1)) | (unique, 0x7c200, 4) | (register, 0x4008, 1) | inferred |
| 8 | 0x61c390 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 9 | 0x61c394 | (register, 0x5060, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5060, 4) | (unique, 0x7c200, 4) | inferred |
| 10 | 0x61c398 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0xc3e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc3e00000, 4) | inferred |
| 11 | 0x61c39c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x61c39c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 13 | 0x61c3a0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 14 | 0x61c3a0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x61c3a0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x61c358\n0x61c374"]
    BB1["Block 1\n0x61c378\n0x61c39c"]
    BB2["Block 2\n0x61c3a0\n0x61c3a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c358 | 0x61c374 | 0 | 2 |
| 1 | 0x61c378 | 0x61c39c | 1 | 1 |
| 2 | 0x61c3a0 | 0x61c3a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x61c358\n0x61c377"]
    BB1["Block 1\n0x61c378\n0x61c39f"]
    BB2["Block 2\n0x61c3a0\n0x61c3a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61c358 | 0x61c377 | 8 |
| 1 | 0x61c378 | 0x61c39f | 10 |
| 2 | 0x61c3a0 | 0x61c3a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | initial_pos | float |
| parameter | player | typedef uint8 uchar |
| parameter | adjuster | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a100` | — | — | INDIRECTION | No | Yes |
| `0x8d6a68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CHud::GetYPosBasedOnHealth | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

