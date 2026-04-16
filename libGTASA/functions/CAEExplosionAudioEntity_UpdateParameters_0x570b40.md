# Function: `UpdateParameters`

> **Qualified Name:** `CAEExplosionAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x570b40` |
| **Signature** | `void UpdateParameters(CAEExplosionAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEExplosionAudioEntity` |
| **Class** | `CAEExplosionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x570b40` .. `0x570b6f` |

## Function Metadata

**Comment:**

AEExplosionAudioEntity.cpp:119
DWARF DIE: 8923b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateParameters(CAEExplosionAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x570b40
 * Qualified namespace: CAEExplosionAudioEntity
 * Class / struct (namespace): CAEExplosionAudioEntity
 * Signature: void UpdateParameters(CAEExplosionAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEExplosionAudioEntity * | CAEExplosionAudioEntity
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESound * | CAESound
 */

/* AEExplosionAudioEntity.cpp:119
   DWARF DIE: 8923b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateParameters(CAEExplosionAudioEntity * this, CAESound *
   pSound, Int16 PlayTime) */

void __thiscall
CAEExplosionAudioEntity::UpdateParameters
          (CAEExplosionAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
  float fVar1;
  
                    /* Unresolved local var: float fOldEmittedVolume@[???] */
  if ((0 < PlayTime) && (0.0 < pSound->m_EmittedVolume)) {
    fVar1 = pSound->m_EmittedVolume + -1.0;
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    pSound->m_EmittedVolume = fVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570b48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (register, 0x4010, 2)` | Signed integer less-than (<) |
| 1 | `0x570b48` | **CBRANCH** | `` | `(ram, 0x570b6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x570b4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x570b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x570b54` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 5 | `0x570b54` | **CBRANCH** | `` | `(ram, 0x570b6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x570b5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 7 | `0x570b64` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 8 | `0x570b64` | **CBRANCH** | `` | `(ram, 0x570b68, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x570b64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x570b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x570b68` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x570b68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x570b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar1 | (register, 0x5000, 4) | ? | — | 66 | 93 | 27 |
| fVar1 | (register, 0x5000, 4) | ? | — | 42 | 93 | 51 |
| fVar1 | (register, 0x5000, 4) | ? | — | 60 | 93 | 33 |
| PlayTime | (register, 0x4010, 2) | ? | — | 13 | 13 | 0 |
| pSound | (register, 0x4008, 8) | ? | — | 126 | 127 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEExplosionAudioEntity * | 1 |
| PlayTime | typedef Int16 sword | 1 |
| pSound | CAESound * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x570b68 | STORE@0x570b68 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x570b40 | — |
| block_1 | BlockNode | B1 | 0x570b4c | — |
| block_2 | BlockNode | B2 | 0x570b58 | — |
| block_3 | BlockNode | B3 | 0x570b64 | — |
| block_4 | BlockNode | B4 | 0x570b68 | — |
| block_5 | BlockNode | B5 | 0x570b6c | — |
| stmt_0 | StmtNode | assignment | 0x570b48 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (register, 0x4010, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x570b48 | 1 |
| expr_3 | ExprNode | None (ram, 0x570b6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x570b4c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x570b4c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x570b54 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x570b54 | 5 |
| expr_11 | ExprNode | None (ram, 0x570b6c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x570b5c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x570b64 | 7 |
| expr_15 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x570b64 | 8 |
| expr_17 | ExprNode | None (ram, 0x570b68, 1), (unique, 0x177b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x570b64 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x570b68 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x570b68 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x570b68 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | return | 0x570b6c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570b48 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (register, 0x4010, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (register, 0x4010, 2) | inferred |
| 1 | 0x570b48 | if ((unique, 0x2400, 1)) goto (ram, 0x570b6c, 1) |  | (ram, 0x570b6c, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x570b4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x570b4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 4 | 0x570b54 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x570b54 | if ((unique, 0x2b00, 1)) goto (ram, 0x570b6c, 1) |  | (ram, 0x570b6c, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x570b5c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 7 | 0x570b64 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x570b64 | if ((unique, 0x177b00, 1)) goto (ram, 0x570b68, 1) |  | (ram, 0x570b68, 1), (unique, 0x177b00, 1) | inferred |
| 9 | 0x570b64 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x570b68 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 11 | 0x570b68 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x570b68 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 13 | 0x570b6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x570b40\n0x570b48"]
    BB1["Block 1\n0x570b4c\n0x570b54"]
    BB2["Block 2\n0x570b58\n0x570b64"]
    BB3["Block 3\n0x570b64\n0x570b64"]
    BB4["Block 4\n0x570b68\n0x570b68"]
    BB5["Block 5\n0x570b6c\n0x570b6c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x570b40 | 0x570b48 | 0 | 2 |
| 1 | 0x570b4c | 0x570b54 | 1 | 2 |
| 2 | 0x570b58 | 0x570b64 | 1 | 2 |
| 3 | 0x570b64 | 0x570b64 | 1 | 1 |
| 4 | 0x570b68 | 0x570b68 | 2 | 1 |
| 5 | 0x570b6c | 0x570b6c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x570b40\n0x570b4b"]
    BB1["Block 1\n0x570b4c\n0x570b57"]
    BB2["Block 2\n0x570b58\n0x570b6b"]
    BB3["Block 3\n0x570b6c\n0x570b6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x570b40 | 0x570b4b | 3 |
| 1 | 0x570b4c | 0x570b57 | 3 |
| 2 | 0x570b58 | 0x570b6b | 5 |
| 3 | 0x570b6c | 0x570b6f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEExplosionAudioEntity * |
| parameter | PlayTime | typedef Int16 sword |
| parameter | pSound | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876640` | — | — | INDIRECTION | No | Yes |
| `0x8c75a0` | — | — | DATA | No | Yes |
| `0x92f5d8` | — | — | DATA | No | Yes |

## Class Context: `CAEExplosionAudioEntity`

```mermaid
classDiagram
    class CAEExplosionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int8 m_nLastExplosionFrequencyIndex
        AddAudioEvent()
        AddAudioEvent()
        virtual UpdateParameters()
        StaticInitialise()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5c8`
