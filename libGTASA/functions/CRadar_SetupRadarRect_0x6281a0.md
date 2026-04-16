# Function: `SetupRadarRect`

> **Qualified Name:** `CRadar::SetupRadarRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6281a0` |
| **Signature** | `void SetupRadarRect(int32 x, int32 y)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6281a0` .. `0x6281e7` |

## Function Metadata

**Comment:**

Radar.cpp:3112
DWARF DIE: b2c6ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6281a0
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void SetupRadarRect(int32 x, int32 y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Radar.cpp:3112
   DWARF DIE: b2c6ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::SetupRadarRect(int32 x,int32 y)

{
  int iVar1;
  
                    /* Unresolved local var: int32 tx@[???]
                       Unresolved local var: int32 ty@[???] */
  iVar1 = (0xb - y) * 500;
  m_radarRect.right = (float)(x * 500 + -2000);
  m_radarRect.bottom = (float)(iVar1 + -0xdac);
  m_radarRect.left = (float)(x * 500 + -0xdac);
  m_radarRect.top = (float)(iVar1 + -2000);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6281ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xb, 4), (register, 0x4008, 4)` | Integer subtraction |
| 1 | `0x6281b4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 2 | `0x6281b8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 3 | `0x6281bc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff254, 4)` | Integer addition |
| 4 | `0x6281c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff830, 4)` | Integer addition |
| 5 | `0x6281c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 6 | `0x6281c8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff254, 4)` | Integer addition |
| 7 | `0x6281cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 8 | `0x6281d0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff830, 4)` | Integer addition |
| 9 | `0x6281d4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 10 | `0x6281d8` | **COPY** | `(ram, 0xd2461c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 11 | `0x6281d8` | **COPY** | `(ram, 0xd24620, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 12 | `0x6281dc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 13 | `0x6281e0` | **COPY** | `(ram, 0xd24614, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 14 | `0x6281e0` | **COPY** | `(ram, 0xd24618, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 15 | `0x6281e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x6281e4` | **COPY** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4)` | Direct copy/assignment of a value |
| 17 | `0x6281e4` | **COPY** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4)` | Direct copy/assignment of a value |
| 18 | `0x6281e4` | **COPY** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4)` | Direct copy/assignment of a value |
| 19 | `0x6281e4` | **COPY** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x55e00, 4) | ? | — | 9 | 27 | 18 |
| y | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |
| x | (register, 0x4000, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | typedef int32 sdword | 1 |
| x | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6281a0 | — |
| stmt_0 | StmtNode | assignment | 0x6281ac | 0 |
| expr_1 | ExprNode | (unique, 0x79a00, 4) (const, 0xb, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6281b4 | 1 |
| expr_3 | ExprNode | (unique, 0x55e00, 4) (register, 0x4000, 4), (const, 0x1f4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6281b8 | 2 |
| expr_5 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (const, 0x1f4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6281bc | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff254, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6281c0 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff830, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6281c4 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6281c8 | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff254, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6281cc | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6281d0 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff830, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6281d4 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6281d8 | 10 |
| expr_21 | ExprNode | (ram, 0xd2461c, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6281d8 | 11 |
| expr_23 | ExprNode | (ram, 0xd24620, 4) (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6281dc | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6281e0 | 13 |
| expr_27 | ExprNode | (ram, 0xd24614, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6281e0 | 14 |
| expr_29 | ExprNode | (ram, 0xd24618, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | return | 0x6281e4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6281e4 | 16 |
| expr_33 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6281e4 | 17 |
| expr_35 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6281e4 | 18 |
| expr_37 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6281e4 | 19 |
| expr_39 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6281ac | (unique, 0x79a00, 4) = (const, 0xb, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (const, 0xb, 4), (register, 0x4008, 4) | exact |
| 1 | 0x6281b4 | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (const, 0x1f4, 4) | inferred |
| 2 | 0x6281b8 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (const, 0x1f4, 4) | inferred |
| 3 | 0x6281bc | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff254, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff254, 4) | exact |
| 4 | 0x6281c0 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff830, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff830, 4) | exact |
| 5 | 0x6281c4 | (register, 0x5000, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5000, 4) | (unique, 0x78c00, 4) | inferred |
| 6 | 0x6281c8 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff254, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff254, 4) | exact |
| 7 | 0x6281cc | (register, 0x5020, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5020, 4) | (unique, 0x78c00, 4) | inferred |
| 8 | 0x6281d0 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff830, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff830, 4) | exact |
| 9 | 0x6281d4 | (register, 0x5040, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5040, 4) | (unique, 0x78c00, 4) | inferred |
| 10 | 0x6281d8 | (ram, 0xd2461c, 4) = copy((register, 0x5020, 4)) | (ram, 0xd2461c, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x6281d8 | (ram, 0xd24620, 4) = copy((register, 0x5040, 4)) | (ram, 0xd24620, 4) | (register, 0x5040, 4) | inferred |
| 12 | 0x6281dc | (register, 0x5020, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5020, 4) | (unique, 0x78c00, 4) | inferred |
| 13 | 0x6281e0 | (ram, 0xd24614, 4) = copy((register, 0x5000, 4)) | (ram, 0xd24614, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x6281e0 | (ram, 0xd24618, 4) = copy((register, 0x5020, 4)) | (ram, 0xd24618, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x6281e4 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x6281e4 | (ram, 0xd24614, 4) = copy((ram, 0xd24614, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4) | inferred |
| 17 | 0x6281e4 | (ram, 0xd24618, 4) = copy((ram, 0xd24618, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4) | inferred |
| 18 | 0x6281e4 | (ram, 0xd2461c, 4) = copy((ram, 0xd2461c, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4) | inferred |
| 19 | 0x6281e4 | (ram, 0xd24620, 4) = copy((ram, 0xd24620, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6281a0\n0x6281e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6281a0 | 0x6281e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6281a0\n0x6281e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6281a0 | 0x6281e7 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a510` | — | — | INDIRECTION | No | Yes |
| `0x8d7be0` | — | — | DATA | No | Yes |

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

