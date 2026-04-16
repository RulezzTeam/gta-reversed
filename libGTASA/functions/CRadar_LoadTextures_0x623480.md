# Function: `LoadTextures`

> **Qualified Name:** `CRadar::LoadTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x623480` |
| **Signature** | `void LoadTextures(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x623480` .. `0x6234fb` |

## Function Metadata

**Comment:**

Radar.cpp:269
DWARF DIE: b26f4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x623480
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void LoadTextures(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: CSprite2d * | CSprite2d
 */

/* Radar.cpp:269
   DWARF DIE: b26f4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::LoadTextures(void)

{
  int32 index;
  CSprite2d *this;
  long lVar1;
  
  CTxdStore::PushCurrentTxd();
  index = CTxdStore::FindTxdSlot("hud");
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
  this = RadarBlipSprites;
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 Counter@[???] */
    CSprite2d::SetTexture
              (this,*(char **)((long)&RadarBlipSpriteFilenames[0].pBitmapFileName + lVar1));
    lVar1 = lVar1 + 0x10;
    this = this + 1;
  } while (lVar1 != 0x400);
  CSprite2d::SetTexture(&circleTex,"target256");
  CTxdStore::PopCurrentTxd();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x623490` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 1 | `0x62349c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x1000003e, 8)` | Direct function call |
| 2 | `0x62349c` | **COPY** | `(unique, 0x1000003e, 8)` | `(const, 0x8544a4, 8)` | Direct copy/assignment of a value |
| 3 | `0x6234a4` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 4 | `0x6234b0` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6234b8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x6234bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x6234bc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6234bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6234bc` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0x9898a0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6234bc` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6234bc` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (register, 0x40a0, 8)` | Integer addition |
| 12 | `0x6234bc` | **CAST** | `(unique, 0x10000076, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 13 | `0x6234bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 14 | `0x6234c4` | **CALL** | `` | `(ram, 0x322010, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x6234c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 16 | `0x6234cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x400, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6234d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6234d4` | **CBRANCH** | `` | `(ram, 0x6234bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6234e8` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x10000056, 8), (unique, 0x10000046, 8)` | Direct function call |
| 20 | `0x6234e8` | **COPY** | `(unique, 0x10000046, 8)` | `(const, 0x854a9d, 8)` | Direct copy/assignment of a value |
| 21 | `0x6234e8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xd21510, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6234f8` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 23 | `0x6234f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 33 | 36 | 3 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 55 | 204 | 149 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 55 | 249 | 194 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 43 | 204 | 161 |
| this | (unique, 0x23700, 8) | ? | — | 203 | 250 | 47 |
| this | (register, 0x4098, 8) | ? | — | 51 | 250 | 199 |
| this | (register, 0x4098, 8) | ? | — | 40 | 203 | 163 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x6234bc | INT_ADD@0x6234bc, INT_ADD@0x6234c8 |
| this | (register, 0x4098, 8) | 0x6234bc | CALL@0x6234c4, PTRADD@0x6234d0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x623480 | — |
| block_1 | BlockNode | B1 | 0x6234bc | — |
| block_2 | BlockNode | B2 | 0x6234d8 | — |
| stmt_0 | StmtNode | call | 0x623490 | 0 |
| expr_1 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_2 | StmtNode | call | 0x62349c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62349c | 2 |
| expr_5 | ExprNode | (unique, 0x1000003e, 8) (const, 0x8544a4, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6234a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6234b0 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6234b8 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6234bc | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6234bc | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6234bc | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6234bc | 9 |
| expr_19 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0x9898a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6234bc | 10 |
| expr_21 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6234bc | 11 |
| expr_23 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6234bc | 12 |
| expr_25 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6234bc | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6234c4 | 14 |
| expr_29 | ExprNode | None (ram, 0x322010, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6234c8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6234cc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x400, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6234d0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6234d4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6234bc, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x6234e8 | 19 |
| expr_39 | ExprNode | None (ram, 0x322010, 8), (unique, 0x10000056, 8), (unique, 0x10000046, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6234e8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000046, 8) (const, 0x854a9d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6234e8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xd21510, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6234f8 | 22 |
| expr_45 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_46 | StmtNode | return | 0x6234f8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x623490 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 1 | 0x62349c | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x1000003e, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x1000003e, 8) | inferred |
| 2 | 0x62349c | (unique, 0x1000003e, 8) = copy((const, 0x8544a4, 8)) | (unique, 0x1000003e, 8) | (const, 0x8544a4, 8) | inferred |
| 3 | 0x6234a4 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 4 | 0x6234b0 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 5 | 0x6234b8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x6234bc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x6234bc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6234bc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x6234bc | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0x9898a0, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0x9898a0, 8) | inferred |
| 10 | 0x6234bc | (unique, 0x1000005e, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6234bc | (unique, 0x1000007e, 8) = (unique, 0x10000076, 8) + (register, 0x40a0, 8) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (register, 0x40a0, 8) | exact |
| 12 | 0x6234bc | (unique, 0x10000076, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000005e, 8) | inferred |
| 13 | 0x6234bc | (unique, 0xe300, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007e, 8) | inferred |
| 14 | 0x6234c4 | (ram, 0x322010, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x322010, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x6234c8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 16 | 0x6234cc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x400, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x400, 8) | inferred |
| 17 | 0x6234d0 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6234d4 | if ((register, 0x108, 1)) goto (ram, 0x6234bc, 1) |  | (ram, 0x6234bc, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6234e8 | (ram, 0x322010, 8)((unique, 0x10000056, 8), (unique, 0x10000046, 8)) |  | (ram, 0x322010, 8), (unique, 0x10000056, 8), (unique, 0x10000046, 8) | inferred |
| 20 | 0x6234e8 | (unique, 0x10000046, 8) = copy((const, 0x854a9d, 8)) | (unique, 0x10000046, 8) | (const, 0x854a9d, 8) | inferred |
| 21 | 0x6234e8 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xd21510, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xd21510, 8) | inferred |
| 22 | 0x6234f8 | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 23 | 0x6234f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x623480\n0x6234b8"]
    BB1["Block 1\n0x6234bc\n0x6234d4"]
    BB2["Block 2\n0x6234d8\n0x6234f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x623480 | 0x6234b8 | 0 | 1 |
| 1 | 0x6234bc | 0x6234d4 | 2 | 2 |
| 2 | 0x6234d8 | 0x6234f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x623480\n0x6234bb"]
    BB1["Block 1\n0x6234bc\n0x6234d7"]
    BB2["Block 2\n0x6234d8\n0x6234fb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x623480 | 0x6234bb | 15 |
| 1 | 0x6234bc | 0x6234d7 | 7 |
| 2 | 0x6234d8 | 0x6234fb | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadTextures["LoadTextures"]
    LoadTextures_caller["LoadTextures"]
    LoadTextures_caller --> LoadTextures
    PushCurrentTxd_callee["PushCurrentTxd"]
    LoadTextures -->|"call"| PushCurrentTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    LoadTextures -->|"call"| FindTxdSlot_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    LoadTextures -->|"call"| SetCurrentTxd_callee
    SetTexture_callee["SetTexture"]
    LoadTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    LoadTextures -->|"call"| SetTexture_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    LoadTextures -->|"call"| PopCurrentTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadTextures` | `CRadar` | `0x32b970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x623490` | No | Yes | PushCurrentTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x62349c` | No | Yes | FindTxdSlot |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x6234a4` | No | Yes | SetCurrentTxd |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x6234c4` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x6234e8` | No | Yes | SetTexture |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x6234f8` | No | Yes | PopCurrentTxd |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d68` | — | — | DATA | No | Yes |
| `0x32b97c` | CRadar::LoadTextures | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a390` | — | — | INDIRECTION | No | Yes |
| `0x8d7568` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CRadar::LoadTextures | CRadar | WRITE | Yes | Yes |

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

