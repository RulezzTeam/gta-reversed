# Function: `GetNewUniqueBlipIndex`

> **Qualified Name:** `CRadar::GetNewUniqueBlipIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6234fc` |
| **Signature** | `int32 GetNewUniqueBlipIndex(int32 ArrayIndex)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x6234fc` .. `0x62352b` |

## Function Metadata

**Comment:**

Radar.cpp:296
DWARF DIE: b26f81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6234fc
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: int32 GetNewUniqueBlipIndex(int32 ArrayIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ushort | ushort
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Radar.cpp:296
   DWARF DIE: b26f81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CRadar::GetNewUniqueBlipIndex(int32 ArrayIndex)

{
  ushort uVar1;
  
                    /* Unresolved local var: int32 UniqueId@[???] */
  uVar1 = 1;
  if (ms_RadarTrace[ArrayIndex].ReferenceIndex < 0xfffe) {
    uVar1 = ms_RadarTrace[ArrayIndex].ReferenceIndex + 1;
  }
  ms_RadarTrace[ArrayIndex].ReferenceIndex = uVar1;
  return ArrayIndex | (uint)uVar1 << 0x10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62350c` | **INT_SEXT** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x62350c` | **INT_SEXT** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x623510` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x623510` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x623510` | **PTRADD** | `(unique, 0x10000035, 8)` | `(unique, 0x10000005, 8), (unique, 0x10000055, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x623510` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000035, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x623514` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 7 | `0x62351c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x62351c` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 9 | `0x62351c` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4050, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x62351c` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 11 | `0x623520` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x10000000, 4), (const, 0x10, 4)` | Left bit shift |
| 12 | `0x623520` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 13 | `0x623520` | **INT_ZEXT** | `(unique, 0x10000000, 4)` | `(unique, 0x3c500, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x623524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 15 | `0x623524` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x623524` | **PTRADD** | `(unique, 0x10000045, 8)` | `(unique, 0x10000015, 8), (unique, 0x1000005d, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x623524` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000045, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x623528` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x623528` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3c500, 2) | ? | — | 35 | 65 | 30 |
| uVar1 | (unique, 0x3c500, 2) | ? | — | 62 | 63 | 1 |
| uVar1 | (register, 0x4050, 2) | ? | — | 63 | 64 | 1 |
| ArrayIndex | (register, 0x4000, 4) | ? | — | 31 | 78 | 47 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3c500, 2) | 0x62351c | INT_ZEXT@0x623520, STORE@0x623524 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6234fc | — |
| block_1 | BlockNode | B1 | 0x62351c | — |
| block_2 | BlockNode | B2 | 0x62351c | — |
| stmt_0 | StmtNode | assignment | 0x62350c | 0 |
| expr_1 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x62350c | 1 |
| expr_3 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x623510 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x623510 | 3 |
| expr_7 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x623510 | 4 |
| expr_9 | ExprNode | (unique, 0x10000035, 8) (unique, 0x10000005, 8), (unique, 0x10000055, 8), (co... | — | — |
| stmt_10 | StmtNode | assignment | 0x623510 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000035, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x623514 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x62351c | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x62351c | 8 |
| expr_17 | ExprNode | (unique, 0x3c500, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x62351c | 9 |
| expr_19 | ExprNode | (unique, 0x3c500, 2) (register, 0x4050, 2), (unique, 0x3c500, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x62351c | 10 |
| expr_21 | ExprNode | (register, 0x4050, 2) (const, 0x1, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x623520 | 11 |
| expr_23 | ExprNode | (unique, 0x7d00, 4) (unique, 0x10000000, 4), (const, 0x10, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x623520 | 12 |
| expr_25 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (unique, 0x7d00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x623520 | 13 |
| expr_27 | ExprNode | (unique, 0x10000000, 4) (unique, 0x3c500, 2) | — | — |
| stmt_28 | StmtNode | store | 0x623524 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x623524 | 15 |
| expr_31 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x623524 | 16 |
| expr_33 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000015, 8), (unique, 0x1000005d, 8), (co... | — | — |
| stmt_34 | StmtNode | assignment | 0x623524 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000045, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | return | 0x623528 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x623528 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (unique, 0x5a100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62350c | (unique, 0x10000055, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000055, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x62350c | (unique, 0x1000005d, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000005d, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x623510 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x623510 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 4 | 0x623510 | (unique, 0x10000035, 8) = ptradd((unique, 0x10000005, 8), (unique, 0x10000055, 8), (const, 0x30, 8)) | (unique, 0x10000035, 8) | (unique, 0x10000005, 8), (unique, 0x10000055, 8), (const, 0x30, 8) | inferred |
| 5 | 0x623510 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000035, 8), (const, 0x14, 8) | inferred |
| 6 | 0x623514 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 7 | 0x62351c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 8 | 0x62351c | (unique, 0x3c500, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 9 | 0x62351c | (unique, 0x3c500, 2) = phi((register, 0x4050, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x4050, 2), (unique, 0x3c500, 2) | inferred |
| 10 | 0x62351c | (register, 0x4050, 2) = copy((const, 0x1, 2)) | (register, 0x4050, 2) | (const, 0x1, 2) | inferred |
| 11 | 0x623520 | (unique, 0x7d00, 4) = int_left((unique, 0x10000000, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (unique, 0x10000000, 4), (const, 0x10, 4) | inferred |
| 12 | 0x623520 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | inferred |
| 13 | 0x623520 | (unique, 0x10000000, 4) = int_zext((unique, 0x3c500, 2)) | (unique, 0x10000000, 4) | (unique, 0x3c500, 2) | inferred |
| 14 | 0x623524 | *((unique, 0xbe00, 8)) = (unique, 0x3c500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | exact |
| 15 | 0x623524 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 16 | 0x623524 | (unique, 0x10000045, 8) = ptradd((unique, 0x10000015, 8), (unique, 0x1000005d, 8), (const, 0x30, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000015, 8), (unique, 0x1000005d, 8), (const, 0x30, 8) | inferred |
| 17 | 0x623524 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000045, 8), (const, 0x14, 8) | inferred |
| 18 | 0x623528 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x623528 | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6234fc\n0x62351c"]
    BB1["Block 1\n0x62351c\n0x62351c"]
    BB2["Block 2\n0x62351c\n0x623528"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6234fc | 0x62351c | 0 | 2 |
| 1 | 0x62351c | 0x62351c | 1 | 1 |
| 2 | 0x62351c | 0x623528 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6234fc\n0x62352b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6234fc | 0x62352b | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArrayIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a398` | — | — | INDIRECTION | No | Yes |
| `0x8d7588` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CRadar::GetNewUniqueBlipIndex | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

