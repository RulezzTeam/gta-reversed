# Function: `SetTexture`

> **Qualified Name:** `CSprite2d::SetTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ece54` |
| **Signature** | `void SetTexture(CSprite2d * this, char * pFilename, char * pMaskFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7ece54` .. `0x7ecea7` |

## Function Metadata

**Comment:**

sprite2d.cpp:161
DWARF DIE: 129fad1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTexture(CSprite2d * this, char * pFilename, char * pMaskFilename)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ece54
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetTexture(CSprite2d * this, char * pFilename, char * pMaskFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * TYPE: char * | char
 * TYPE: RwTexture * | RwTexture
 * TYPE: CSprite2d * | CSprite2d
 */

/* sprite2d.cpp:161
   DWARF DIE: 129fad1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTexture(CSprite2d * this, char * pFilename, char *
   pMaskFilename) */

void __thiscall CSprite2d::SetTexture(CSprite2d *this,char *pFilename,char *pMaskFilename)

{
  RwTexture *pRVar1;
  
                    /* Begin: inline void Delete(CSprite2d * this) */
  if (this->mpTexture != (RwTexture *)0x0) {
    RwTextureDestroy(this->mpTexture);
    this->mpTexture = (RwTexture *)0x0;
  }
  if ((pFilename != (char *)0x0) && (pMaskFilename != (char *)0x0)) {
    pRVar1 = RwTextureRead((RwChar *)pFilename,(RwChar *)pMaskFilename);
    this->mpTexture = pRVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ece68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 1 | `0x7ece68` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ece74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7ece74` | **CBRANCH** | `` | `(ram, 0x7ece80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7ece78` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x7ece7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x7ece7c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ece80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x7ece80` | **CBRANCH** | `` | `(ram, 0x7ece98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7ece84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x7ece84` | **CBRANCH** | `` | `(ram, 0x7ece98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7ece90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x1000002d, 8), (unique, 0x10000035, 8)` | Direct function call |
| 12 | `0x7ece90` | **CAST** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x7ece90` | **CAST** | `(unique, 0x10000035, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 14 | `0x7ece94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000025, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x7ece94` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ecea4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFilename | (register, 0x4008, 8) | ? | — | 34 | 132 | 98 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 41 | 43 | 2 |
| pMaskFilename | (register, 0x4010, 8) | ? | — | 36 | 133 | 97 |
| this | (register, 0x4000, 8) | ? | — | 129 | 131 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| pMaskFilename | char * | 1 |
| this | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ece54 | — |
| block_1 | BlockNode | B1 | 0x7ece78 | — |
| block_2 | BlockNode | B2 | 0x7ece80 | — |
| block_3 | BlockNode | B3 | 0x7ece84 | — |
| block_4 | BlockNode | B4 | 0x7ece88 | — |
| block_5 | BlockNode | B5 | 0x7ece98 | — |
| stmt_0 | StmtNode | load | 0x7ece68 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ece68 | 1 |
| expr_3 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ece74 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7ece74 | 3 |
| expr_7 | ExprNode | None (ram, 0x7ece80, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7ece78 | 4 |
| expr_9 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7ece7c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ece7c | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ece80 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7ece80 | 8 |
| expr_17 | ExprNode | None (ram, 0x7ece98, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ece84 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7ece84 | 10 |
| expr_21 | ExprNode | None (ram, 0x7ece98, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7ece90 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x1000002d, 8), (unique, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x7ece90 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ece90 | 13 |
| expr_27 | ExprNode | (unique, 0x10000035, 8) (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7ece94 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000025, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ece94 | 15 |
| expr_31 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7ecea4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ece68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 1 | 0x7ece68 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7ece74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7ece74 | if ((unique, 0x31600, 1)) goto (ram, 0x7ece80, 1) |  | (ram, 0x7ece80, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7ece78 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x7ece7c | *((unique, 0x1000001d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001d, 8), (const, 0x0, 8) | exact |
| 6 | 0x7ece7c | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7ece80 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7ece80 | if ((unique, 0x31600, 1)) goto (ram, 0x7ece98, 1) |  | (ram, 0x7ece98, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x7ece84 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7ece84 | if ((unique, 0x31600, 1)) goto (ram, 0x7ece98, 1) |  | (ram, 0x7ece98, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x7ece90 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x1000002d, 8), (unique, 0x10000035, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x1000002d, 8), (unique, 0x10000035, 8) | inferred |
| 12 | 0x7ece90 | (unique, 0x1000002d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x7ece90 | (unique, 0x10000035, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000035, 8) | (register, 0x4010, 8) | inferred |
| 14 | 0x7ece94 | *((unique, 0x10000025, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000025, 8), (register, 0x4000, 8) | exact |
| 15 | 0x7ece94 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7ecea4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7ece54\n0x7ece74"]
    BB1["Block 1\n0x7ece78\n0x7ece7c"]
    BB2["Block 2\n0x7ece80\n0x7ece80"]
    BB3["Block 3\n0x7ece84\n0x7ece84"]
    BB4["Block 4\n0x7ece88\n0x7ece94"]
    BB5["Block 5\n0x7ece98\n0x7ecea4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ece54 | 0x7ece74 | 0 | 2 |
| 1 | 0x7ece78 | 0x7ece7c | 1 | 1 |
| 2 | 0x7ece80 | 0x7ece80 | 2 | 2 |
| 3 | 0x7ece84 | 0x7ece84 | 1 | 2 |
| 4 | 0x7ece88 | 0x7ece94 | 1 | 1 |
| 5 | 0x7ece98 | 0x7ecea4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7ece54\n0x7ece77"]
    BB1["Block 1\n0x7ece78\n0x7ece7f"]
    BB2["Block 2\n0x7ece80\n0x7ece83"]
    BB3["Block 3\n0x7ece84\n0x7ece87"]
    BB4["Block 4\n0x7ece88\n0x7ece97"]
    BB5["Block 5\n0x7ece98\n0x7ecea7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ece54 | 0x7ece77 | 9 |
| 1 | 0x7ece78 | 0x7ece7f | 2 |
| 2 | 0x7ece80 | 0x7ece83 | 1 |
| 3 | 0x7ece84 | 0x7ece87 | 1 |
| 4 | 0x7ece88 | 0x7ece97 | 4 |
| 5 | 0x7ece98 | 0x7ecea7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | pMaskFilename | char * |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0x1000001d, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0x10000025, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTexture["SetTexture"]
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> SetTexture
    RwTextureDestroy_callee["RwTextureDestroy"]
    SetTexture -->|"call"| RwTextureDestroy_callee
    RwTextureRead_callee["RwTextureRead"]
    SetTexture -->|"call"| RwTextureRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTexture` | `CSprite2d` | `0x32e370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7ece78` | No | Yes | RwTextureDestroy |
| `RwTextureRead` | `—` | `0x318f90` | `0x7ece90` | No | Yes | RwTextureRead |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948268` | — | — | DATA | No | Yes |
| `0x32e37c` | CSprite2d::SetTexture | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886e40` | — | — | INDIRECTION | No | Yes |
| `0x90ceb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CSprite2d::SetTexture | CSprite2d | WRITE | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

