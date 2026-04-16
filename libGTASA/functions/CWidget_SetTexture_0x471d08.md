# Function: `SetTexture`

> **Qualified Name:** `CWidget::SetTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471d08` |
| **Signature** | `void SetTexture(CWidget * this, CSprite2d * Sprite, char * pszSprite, bool bForce)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x471d08` .. `0x471d97` |

## Function Metadata

**Comment:**

Widget.cpp:630
DWARF DIE: 306c31
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTexture(CWidget * this, CSprite2d * Sprite, char * pszSprite, bool bForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471d08
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetTexture(CWidget * this, CSprite2d * Sprite, char * pszSprite, bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: LoadTextureDB @ 0x31d350 | CTouchInterface
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 * CALLEE: UnloadTextureDB @ 0x328ae0 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: CWidget * | CWidget
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: int | int
 * TYPE: CSprite2d * | CSprite2d
 */

/* Widget.cpp:630
   DWARF DIE: 306c31
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTexture(CWidget * this, CSprite2d * Sprite, char * pszSprite,
   bool bForce) */

void __thiscall CWidget::SetTexture(CWidget *this,CSprite2d *Sprite,char *pszSprite,bool bForce)

{
  int iVar1;
  TextureDatabaseRuntime *pMobileDB;
  
                    /* Unresolved local var: TextureDatabaseRuntime * pMobileDB@[???] */
  if ((this->m_bEnabled != false) || (bForce)) {
    if (pszSprite == (char *)0x0) {
      CSprite2d::SetTexture(Sprite,(char *)0x0);
      return;
    }
    if ((Sprite->mpTexture == (RwTexture *)0x0) ||
       (iVar1 = strcasecmp((char *)Sprite->mpTexture->name,pszSprite), iVar1 != 0)) {
      pMobileDB = CTouchInterface::LoadTextureDB();
      CSprite2d::SetTexture(Sprite,pszSprite);
      CTouchInterface::UnloadTextureDB(pMobileDB);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471d18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x471d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x471d24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x471d24` | **CBRANCH** | `` | `(ram, 0x471d3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x471d28` | **CBRANCH** | `` | `(ram, 0x471d3c, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 5 | `0x471d38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x471d3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x471d3c` | **CBRANCH** | `` | `(ram, 0x471d80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x471d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 9 | `0x471d40` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x471d44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x471d44` | **CBRANCH** | `` | `(ram, 0x471d58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x471d48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x471d50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000004f, 8), (register, 0x4010, 8)` | Direct function call |
| 14 | `0x471d50` | **CAST** | `(unique, 0x1000004f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x471d54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x471d54` | **CBRANCH** | `` | `(ram, 0x471d2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x471d58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d350, 8)` | Direct function call |
| 18 | `0x471d68` | **CALL** | `` | `(ram, 0x322010, 8), (register, 0x4008, 8), (register, 0x4010, 8)` | Direct function call |
| 19 | `0x471d7c` | **CALL** | `` | `(ram, 0x328ae0, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x471d7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x471d94` | **CALL** | `` | `(ram, 0x322010, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Direct function call |
| 22 | `0x471d94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bForce | (register, 0x4018, 1) | ? | — | 33 | 33 | 0 |
| pszSprite | (register, 0x4010, 8) | ? | — | 51 | 75 | 24 |
| this | (register, 0x4000, 8) | ? | — | 259 | 259 | 0 |
| pMobileDB | (register, 0x4000, 8) | ? | — | 70 | 92 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 66 | 67 | 1 |
| Sprite | (register, 0x4008, 8) | ? | — | 75 | 260 | 185 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bForce | bool | 1 |
| pszSprite | char * | 1 |
| this | CWidget * | 1 |
| Sprite | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471d08 | — |
| block_1 | BlockNode | B1 | 0x471d28 | — |
| block_2 | BlockNode | B2 | 0x471d3c | — |
| block_3 | BlockNode | B3 | 0x471d80 | — |
| block_4 | BlockNode | B4 | 0x471d40 | — |
| block_5 | BlockNode | B5 | 0x471d48 | — |
| block_6 | BlockNode | B6 | 0x471d58 | — |
| block_7 | BlockNode | B7 | 0x471d2c | — |
| stmt_0 | StmtNode | load | 0x471d18 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x471d18 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x471d24 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x471d24 | 3 |
| expr_7 | ExprNode | None (ram, 0x471d3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x471d28 | 4 |
| expr_9 | ExprNode | None (ram, 0x471d3c, 1), (register, 0x4018, 1) | — | — |
| stmt_10 | StmtNode | return | 0x471d38 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x471d3c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x471d3c | 7 |
| expr_15 | ExprNode | None (ram, 0x471d80, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x471d40 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x471d40 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x471d44 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x471d44 | 11 |
| expr_23 | ExprNode | None (ram, 0x471d58, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x471d48 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | call | 0x471d50 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x1000004f, 8), (register,... | — | — |
| stmt_28 | StmtNode | assignment | 0x471d50 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x471d54 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x471d54 | 16 |
| expr_33 | ExprNode | None (ram, 0x471d2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x471d58 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31d350, 8) | — | — |
| stmt_36 | StmtNode | call | 0x471d68 | 18 |
| expr_37 | ExprNode | None (ram, 0x322010, 8), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | call | 0x471d7c | 19 |
| expr_39 | ExprNode | None (ram, 0x328ae0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x471d7c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x471d94 | 21 |
| expr_43 | ExprNode | None (ram, 0x322010, 8), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x471d94 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471d18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x471d18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 2 | 0x471d24 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x471d24 | if ((unique, 0x31300, 1)) goto (ram, 0x471d3c, 1) |  | (ram, 0x471d3c, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x471d28 | if ((register, 0x4018, 1)) goto (ram, 0x471d3c, 1) |  | (ram, 0x471d3c, 1), (register, 0x4018, 1) | inferred |
| 5 | 0x471d38 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x471d3c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x471d3c | if ((unique, 0x31600, 1)) goto (ram, 0x471d80, 1) |  | (ram, 0x471d80, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x471d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 9 | 0x471d40 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x471d44 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x471d44 | if ((unique, 0x31600, 1)) goto (ram, 0x471d58, 1) |  | (ram, 0x471d58, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x471d48 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 13 | 0x471d50 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000004f, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000004f, 8), (register, 0x4010, 8) | inferred |
| 14 | 0x471d50 | (unique, 0x1000004f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000004f, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x471d54 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x471d54 | if ((unique, 0x31500, 1)) goto (ram, 0x471d2c, 1) |  | (ram, 0x471d2c, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x471d58 | (register, 0x4000, 8) = (ram, 0x31d350, 8)() | (register, 0x4000, 8) | (ram, 0x31d350, 8) | inferred |
| 18 | 0x471d68 | (ram, 0x322010, 8)((register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x322010, 8), (register, 0x4008, 8), (register, 0x4010, 8) | inferred |
| 19 | 0x471d7c | (ram, 0x328ae0, 8)((register, 0x4000, 8)) |  | (ram, 0x328ae0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x471d7c | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x471d94 | (ram, 0x322010, 8)((register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x322010, 8), (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x471d94 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x471d08\n0x471d24"]
    BB1["Block 1\n0x471d28\n0x471d28"]
    BB2["Block 2\n0x471d3c\n0x471d3c"]
    BB3["Block 3\n0x471d80\n0x471d94"]
    BB4["Block 4\n0x471d40\n0x471d44"]
    BB5["Block 5\n0x471d48\n0x471d54"]
    BB6["Block 6\n0x471d58\n0x471d7c"]
    BB7["Block 7\n0x471d2c\n0x471d38"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471d08 | 0x471d24 | 0 | 2 |
| 1 | 0x471d28 | 0x471d28 | 1 | 2 |
| 2 | 0x471d3c | 0x471d3c | 2 | 2 |
| 3 | 0x471d80 | 0x471d94 | 1 | 0 |
| 4 | 0x471d40 | 0x471d44 | 1 | 2 |
| 5 | 0x471d48 | 0x471d54 | 1 | 2 |
| 6 | 0x471d58 | 0x471d7c | 2 | 0 |
| 7 | 0x471d2c | 0x471d38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x471d08\n0x471d27"]
    BB1["Block 1\n0x471d28\n0x471d2b"]
    BB2["Block 2\n0x471d2c\n0x471d3b"]
    BB3["Block 3\n0x471d3c\n0x471d3f"]
    BB4["Block 4\n0x471d40\n0x471d47"]
    BB5["Block 5\n0x471d48\n0x471d57"]
    BB6["Block 6\n0x471d58\n0x471d7f"]
    BB7["Block 7\n0x471d80\n0x471d97"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471d08 | 0x471d27 | 8 |
| 1 | 0x471d28 | 0x471d2b | 1 |
| 2 | 0x471d2c | 0x471d3b | 4 |
| 3 | 0x471d3c | 0x471d3f | 1 |
| 4 | 0x471d40 | 0x471d47 | 2 |
| 5 | 0x471d48 | 0x471d57 | 4 |
| 6 | 0x471d58 | 0x471d7f | 10 |
| 7 | 0x471d80 | 0x471d97 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bForce | bool |
| parameter | pszSprite | char * |
| parameter | this | CWidget * |
| parameter | Sprite | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x31d350, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x328ae0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTexture["SetTexture"]
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> SetTexture
    strcasecmp_callee["strcasecmp"]
    SetTexture -->|"call"| strcasecmp_callee
    LoadTextureDB_callee["LoadTextureDB"]
    SetTexture -->|"call"| LoadTextureDB_callee
    SetTexture_callee["SetTexture"]
    SetTexture -->|"call"| SetTexture_callee
    UnloadTextureDB_callee["UnloadTextureDB"]
    SetTexture -->|"call"| UnloadTextureDB_callee
    SetTexture_callee["SetTexture"]
    SetTexture -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTexture` | `CWidget` | `0x31c210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x471d50` | No | Yes | strcasecmp |
| `LoadTextureDB` | `CTouchInterface` | `0x31d350` | `0x471d58` | No | Yes | LoadTextureDB |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x471d68` | No | Yes | SetTexture |
| `UnloadTextureDB` | `CTouchInterface` | `0x328ae0` | `0x471d7c` | No | Yes | UnloadTextureDB |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x471d94` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f1b8` | — | — | DATA | No | Yes |
| `0x31c21c` | CWidget::SetTexture | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f318` | — | — | INDIRECTION | No | Yes |
| `0x8aa220` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidget::SetTexture | CWidget | WRITE | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
