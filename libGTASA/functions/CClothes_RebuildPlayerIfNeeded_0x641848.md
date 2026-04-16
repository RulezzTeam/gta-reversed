# Function: `RebuildPlayerIfNeeded`

> **Qualified Name:** `CClothes::RebuildPlayerIfNeeded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x641848` |
| **Signature** | `void RebuildPlayerIfNeeded(CPlayerPed * pPlayer)` |
| **Return Type** | `void` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x641848` .. `0x6418bb` |

## Function Metadata

**Comment:**

clothes.cpp:448
DWARF DIE: bc4d1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x641848
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: void RebuildPlayerIfNeeded(CPlayerPed * pPlayer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: RebuildPlayer @ 0x640cdc | CClothes
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* clothes.cpp:448
   DWARF DIE: bc4d1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothes::RebuildPlayerIfNeeded(CPlayerPed *pPlayer)

{
  float fVar1;
  float fVar2;
  
  fVar2 = ((pPlayer->super_CPed).m_pPlayerData)->m_pClothes->m_fatStat;
  fVar1 = CStats::GetStatValue(0x15);
  if ((fVar2 == fVar1) &&
     (fVar2 = ((pPlayer->super_CPed).m_pPlayerData)->m_pClothes->m_strengthStat,
     fVar1 = CStats::GetStatValue(0x17), fVar2 == fVar1)) {
    return;
  }
  RebuildPlayer(pPlayer,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64185c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x64185c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x64185c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000028, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x641864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x641864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x641868` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x641868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x64186c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 8 | `0x641870` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 9 | `0x641874` | **CBRANCH** | `` | `(ram, 0x641894, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 10 | `0x641878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x641878` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x641878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x641880` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x641880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x641884` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x641884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x641888` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 18 | `0x64188c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 19 | `0x641890` | **CBRANCH** | `` | `(ram, 0x6418ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6418a8` | **CALL** | `` | `(ram, 0x640cdc, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 21 | `0x6418a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x6418b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPlayer | (register, 0x4000, 8) | ? | — | 88 | 248 | 160 |
| fVar1 | (register, 0x5000, 4) | ? | — | 30 | 211 | 181 |
| fVar1 | (register, 0x5000, 4) | ? | — | 57 | 217 | 160 |
| fVar2 | (register, 0x5100, 4) | ? | — | 24 | 211 | 187 |
| fVar2 | (register, 0x5100, 4) | ? | — | 51 | 217 | 166 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayer | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x641848 | — |
| block_1 | BlockNode | B1 | 0x641878 | — |
| block_2 | BlockNode | B2 | 0x6418ac | — |
| block_3 | BlockNode | B3 | 0x641894 | — |
| stmt_0 | StmtNode | load | 0x64185c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64185c | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x64185c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000028, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | load | 0x641864 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x641864 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x641868 | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x641868 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x70, 8) | — | — |
| stmt_14 | StmtNode | call | 0x64186c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x641870 | 8 |
| expr_17 | ExprNode | (register, 0x101, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x641874 | 9 |
| expr_19 | ExprNode | None (ram, 0x641894, 1), (register, 0x101, 1) | — | — |
| stmt_20 | StmtNode | load | 0x641878 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x641878 | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x641878 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x540, 8) | — | — |
| stmt_26 | StmtNode | load | 0x641880 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x641880 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x641884 | 15 |
| expr_31 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x641884 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x74, 8) | — | — |
| stmt_34 | StmtNode | call | 0x641888 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x64188c | 18 |
| expr_37 | ExprNode | (register, 0x101, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x641890 | 19 |
| expr_39 | ExprNode | None (ram, 0x6418ac, 1), (register, 0x101, 1) | — | — |
| stmt_40 | StmtNode | call | 0x6418a8 | 20 |
| expr_41 | ExprNode | None (ram, 0x640cdc, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | return | 0x6418a8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x6418b8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64185c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x64185c | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x64185c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000028, 8), (const, 0x540, 8) | inferred |
| 3 | 0x641864 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x641864 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 5 | 0x641868 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x641868 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 7 | 0x64186c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 8 | 0x641870 | (register, 0x101, 1) = float_equal((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x641874 | if ((register, 0x101, 1)) goto (ram, 0x641894, 1) |  | (ram, 0x641894, 1), (register, 0x101, 1) | inferred |
| 10 | 0x641878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x641878 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x641878 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x540, 8) | inferred |
| 13 | 0x641880 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x641880 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x641884 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x641884 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x74, 8) | inferred |
| 17 | 0x641888 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 18 | 0x64188c | (register, 0x101, 1) = float_equal((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x641890 | if ((register, 0x101, 1)) goto (ram, 0x6418ac, 1) |  | (ram, 0x6418ac, 1), (register, 0x101, 1) | inferred |
| 20 | 0x6418a8 | (ram, 0x640cdc, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x640cdc, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 21 | 0x6418a8 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x6418b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x641848\n0x641874"]
    BB1["Block 1\n0x641878\n0x641890"]
    BB2["Block 2\n0x6418ac\n0x6418b8"]
    BB3["Block 3\n0x641894\n0x6418a8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x641848 | 0x641874 | 0 | 2 |
| 1 | 0x641878 | 0x641890 | 1 | 2 |
| 2 | 0x6418ac | 0x6418b8 | 1 | 0 |
| 3 | 0x641894 | 0x6418a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x641848\n0x641877"]
    BB1["Block 1\n0x641878\n0x641893"]
    BB2["Block 2\n0x641894\n0x6418ab"]
    BB3["Block 3\n0x6418ac\n0x6418bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x641848 | 0x641877 | 12 |
| 1 | 0x641878 | 0x641893 | 7 |
| 2 | 0x641894 | 0x6418ab | 6 |
| 3 | 0x6418ac | 0x6418bb | 4 |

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
| parameter | pPlayer | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x640cdc, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RebuildPlayerIfNeeded["RebuildPlayerIfNeeded"]
    RebuildPlayerIfNeeded_caller["RebuildPlayerIfNeeded"]
    RebuildPlayerIfNeeded_caller --> RebuildPlayerIfNeeded
    GetStatValue_callee["GetStatValue"]
    RebuildPlayerIfNeeded -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    RebuildPlayerIfNeeded -->|"call"| GetStatValue_callee
    RebuildPlayer_callee["RebuildPlayer"]
    RebuildPlayerIfNeeded -->|"call"| RebuildPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RebuildPlayerIfNeeded` | `CClothes` | `0x32c5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStatValue` | `CStats` | `0x32a930` | `0x64186c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x641888` | No | Yes | GetStatValue |
| `RebuildPlayer` | `CClothes` | `0x640cdc` | `0x6418a8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947398` | — | — | DATA | No | Yes |
| `0x32c5dc` | CClothes::RebuildPlayerIfNeeded | CClothes | COMPUTED_CALL | Yes | Yes |
| `0x87afe8` | — | — | INDIRECTION | No | Yes |
| `0x8dab50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClothes::RebuildPlayerIfNeeded | CClothes | WRITE | Yes | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

