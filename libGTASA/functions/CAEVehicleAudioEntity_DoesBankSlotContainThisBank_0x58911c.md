# Function: `DoesBankSlotContainThisBank`

> **Qualified Name:** `CAEVehicleAudioEntity::DoesBankSlotContainThisBank`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58911c` |
| **Signature** | `Bool8 DoesBankSlotContainThisBank(Int16 AbsoluteBankSlotId, Int16 DummyEngineBank)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x58911c` .. `0x589153` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:1278
DWARF DIE: 91347e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58911c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: Bool8 DoesBankSlotContainThisBank(Int16 AbsoluteBankSlotId, Int16 DummyEngineBank)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* AEVehicleAudioEntity.cpp:1278
   DWARF DIE: 91347e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Bool8 CAEVehicleAudioEntity::DoesBankSlotContainThisBank
                (Int16 AbsoluteBankSlotId,Int16 DummyEngineBank)

{
  uint uVar1;
  
                    /* Unresolved local var: Int16 BankSlotId@[???] */
  uVar1 = (ushort)AbsoluteBankSlotId + 0xfff9;
  if (0x90000 < uVar1 * 0x10000) {
    return '\0';
  }
  return *(short *)((long)&s_DummyEngineSlots[0].BankId +
                   (-((ulong)(uVar1 >> 0xf) & 1) & 0xfffffffffffc0000 | ((ulong)uVar1 & 0xffff) << 2
                   )) == DummyEngineBank;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x589120` | **INT_ZEXT** | `(unique, 0x9700, 4)` | `(unique, 0x10000041, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x589120` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x9700, 4), (const, 0xfff9, 4)` | Integer addition |
| 2 | `0x589120` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22400, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x589120` | **CAST** | `(unique, 0x10000041, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |
| 4 | `0x589124` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22400, 4), (const, 0x10000, 4)` | Integer multiplication |
| 5 | `0x58912c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x90000, 4), (unique, 0x4fd00, 4)` | Unsigned integer less-than (<) |
| 6 | `0x58912c` | **CBRANCH** | `` | `(ram, 0x589138, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x589134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x589134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x589140` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000020, 8), (const, 0x2, 8)` | Left bit shift |
| 10 | `0x589140` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000010, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x589140` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 12 | `0x589140` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 13 | `0x589140` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 14 | `0x589140` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 15 | `0x589140` | **INT_RIGHT** | `(unique, 0x10000010, 4)` | `(unique, 0x22400, 4), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 16 | `0x589140` | **INT_AND** | `(unique, 0x10000020, 8)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Bitwise AND |
| 17 | `0x589144` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x589144` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x589144` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x589144` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (register, 0x4040, 8)` | Integer addition |
| 21 | `0x589144` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 22 | `0x589144` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 23 | `0x589148` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 24 | `0x589150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x589150` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22400, 4) | ? | — | 8 | 103 | 95 |
| AbsoluteBankSlotId | (register, 0x4000, 2) | ? | — | 114 | 114 | 0 |
| DummyEngineBank | (register, 0x4008, 2) | ? | — | 64 | 64 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AbsoluteBankSlotId | typedef Int16 sword | 1 |
| DummyEngineBank | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58911c | — |
| block_1 | BlockNode | B1 | 0x589138 | — |
| block_2 | BlockNode | B2 | 0x589130 | — |
| stmt_0 | StmtNode | assignment | 0x589120 | 0 |
| expr_1 | ExprNode | (unique, 0x9700, 4) (unique, 0x10000041, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x589120 | 1 |
| expr_3 | ExprNode | (unique, 0x22400, 4) (unique, 0x9700, 4), (const, 0xfff9, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x589120 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x22400, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x589120 | 3 |
| expr_7 | ExprNode | (unique, 0x10000041, 2) (register, 0x4000, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x589124 | 4 |
| expr_9 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22400, 4), (const, 0x10000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x58912c | 5 |
| expr_11 | ExprNode | (unique, 0x2000, 1) (const, 0x90000, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x58912c | 6 |
| expr_13 | ExprNode | None (ram, 0x589138, 1), (unique, 0x2000, 1) | — | — |
| stmt_14 | StmtNode | return | 0x589134 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x589134 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x589140 | 9 |
| expr_19 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000020, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x589140 | 10 |
| expr_21 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x589140 | 11 |
| expr_23 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x589140 | 12 |
| expr_25 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x589140 | 13 |
| expr_27 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x589140 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x589140 | 15 |
| expr_31 | ExprNode | (unique, 0x10000010, 4) (unique, 0x22400, 4), (const, 0xf, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x589140 | 16 |
| expr_33 | ExprNode | (unique, 0x10000020, 8) (register, 0x4040, 8), (const, 0xffff, 8) | — | — |
| stmt_34 | StmtNode | load | 0x589144 | 17 |
| expr_35 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x589144 | 18 |
| expr_37 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x589144 | 19 |
| expr_39 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x589144 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x589144 | 21 |
| expr_43 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000031, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x589144 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x589148 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (register, 0x4008, 2) | — | — |
| stmt_48 | StmtNode | return | 0x589150 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x589150 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x589120 | (unique, 0x9700, 4) = int_zext((unique, 0x10000041, 2)) | (unique, 0x9700, 4) | (unique, 0x10000041, 2) | inferred |
| 1 | 0x589120 | (unique, 0x22400, 4) = (unique, 0x9700, 4) + (const, 0xfff9, 4) | (unique, 0x22400, 4) | (unique, 0x9700, 4), (const, 0xfff9, 4) | exact |
| 2 | 0x589120 | (register, 0x4040, 8) = int_zext((unique, 0x22400, 4)) | (register, 0x4040, 8) | (unique, 0x22400, 4) | inferred |
| 3 | 0x589120 | (unique, 0x10000041, 2) = cast((register, 0x4000, 2)) | (unique, 0x10000041, 2) | (register, 0x4000, 2) | inferred |
| 4 | 0x589124 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22400, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22400, 4), (const, 0x10000, 4) | inferred |
| 5 | 0x58912c | (unique, 0x2000, 1) = int_less((const, 0x90000, 4), (unique, 0x4fd00, 4)) | (unique, 0x2000, 1) | (const, 0x90000, 4), (unique, 0x4fd00, 4) | inferred |
| 6 | 0x58912c | if ((unique, 0x2000, 1)) goto (ram, 0x589138, 1) |  | (ram, 0x589138, 1), (unique, 0x2000, 1) | inferred |
| 7 | 0x589134 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x589134 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x589140 | (unique, 0x67500, 8) = int_left((unique, 0x10000020, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x10000020, 8), (const, 0x2, 8) | inferred |
| 10 | 0x589140 | (unique, 0x67600, 8) = int_zext((unique, 0x10000010, 4)) | (unique, 0x67600, 8) | (unique, 0x10000010, 4) | inferred |
| 11 | 0x589140 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 12 | 0x589140 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 13 | 0x589140 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 14 | 0x589140 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 15 | 0x589140 | (unique, 0x10000010, 4) = int_right((unique, 0x22400, 4), (const, 0xf, 8)) | (unique, 0x10000010, 4) | (unique, 0x22400, 4), (const, 0xf, 8) | inferred |
| 16 | 0x589140 | (unique, 0x10000020, 8) = int_and((register, 0x4040, 8), (const, 0xffff, 8)) | (unique, 0x10000020, 8) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 17 | 0x589144 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x589144 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 19 | 0x589144 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 20 | 0x589144 | (unique, 0x1000004b, 8) = (unique, 0x10000043, 8) + (register, 0x4040, 8) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (register, 0x4040, 8) | exact |
| 21 | 0x589144 | (unique, 0x10000043, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000031, 8) | inferred |
| 22 | 0x589144 | (unique, 0xe300, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004b, 8) | inferred |
| 23 | 0x589148 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4008, 2) | inferred |
| 24 | 0x589150 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x589150 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x58911c\n0x58912c"]
    BB1["Block 1\n0x589138\n0x589150"]
    BB2["Block 2\n0x589130\n0x589134"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58911c | 0x58912c | 0 | 2 |
| 1 | 0x589138 | 0x589150 | 1 | 0 |
| 2 | 0x589130 | 0x589134 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x58911c\n0x58912f"]
    BB1["Block 1\n0x589130\n0x589137"]
    BB2["Block 2\n0x589138\n0x589153"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58911c | 0x58912f | 5 |
| 1 | 0x589130 | 0x589137 | 2 |
| 2 | 0x589138 | 0x589153 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AbsoluteBankSlotId | typedef Int16 sword |
| parameter | DummyEngineBank | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877060` | — | — | INDIRECTION | No | Yes |
| `0x8c9dc8` | — | — | DATA | No | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
