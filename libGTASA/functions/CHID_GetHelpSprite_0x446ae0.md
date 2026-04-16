# Function: `GetHelpSprite`

> **Qualified Name:** `CHID::GetHelpSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x446ae0` |
| **Signature** | `CSprite2d * GetHelpSprite(char * pszCharacters, HIDMapping Mapping, CVector2D * pvecUVLeftTop, CVector2D * pvecUVRightBottom)` |
| **Return Type** | `CSprite2d *` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x446ae0` .. `0x446b33` |

## Function Metadata

**Comment:**

HID.cpp:365
DWARF DIE: 288a4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x446ae0
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: CSprite2d * GetHelpSprite(char * pszCharacters, HIDMapping Mapping, CVector2D * pvecUVLeftTop, CVector2D * pvecUVRightBottom)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4028, 8) | (global)
 * TYPE: CVector2D * | CVector2D
 * TYPE: CHID * | CHID
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 */

/* HID.cpp:365
   DWARF DIE: 288a4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CSprite2d *
CHID::GetHelpSprite(char *pszCharacters,HIDMapping Mapping,CVector2D *pvecUVLeftTop,
                   CVector2D *pvecUVRightBottom)

{
  uint uVar1;
  CHID *pCVar2;
  
  pCVar2 = m_pInstance[currentInstanceIndex];
  if (pCVar2 != (CHID *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00446b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pCVar2->_vptr_CHID[9])
                      (pCVar2,pszCharacters,(ulong)Mapping,pvecUVLeftTop,pvecUVRightBottom);
    return (CSprite2d *)(ulong)uVar1;
  }
  return (CSprite2d *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x446af4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x446afc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x446b00` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x446b00` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x446b00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x446b08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x446b08` | **CBRANCH** | `` | `(ram, 0x446b2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x446b0c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 8 | `0x446b0c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x446b1c` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x446b1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x446b28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4028, 8), (register, 0x4060, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 12 | `0x446b28` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x446b28` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x446b28` | **INT_ZEXT** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x446b28` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x446b28` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 17 | `0x446b28` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 18 | `0x446b2c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x446b30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x446b30` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvecUVLeftTop | (register, 0x4010, 8) | ? | — | 30 | 30 | 0 |
| pvecUVRightBottom | (register, 0x4018, 8) | ? | — | 30 | 30 | 0 |
| pCVar2 | (register, 0x4060, 8) | ? | — | 16 | 65 | 49 |
| uVar1 | (register, 0x4000, 4) | ? | — | 30 | 42 | 12 |
| pszCharacters | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |
| Mapping | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pvecUVLeftTop | CVector2D * | 1 |
| pvecUVRightBottom | CVector2D * | 1 |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pszCharacters | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x446ae0 | — |
| block_1 | BlockNode | B1 | 0x446b2c | — |
| block_2 | BlockNode | B2 | 0x446b0c | — |
| stmt_0 | StmtNode | assignment | 0x446af4 | 0 |
| expr_1 | ExprNode | (register, 0x4058, 8) (ram, 0x9be728, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x446afc | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x446b00 | 2 |
| expr_5 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x446b00 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x446b00 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x446b08 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x446b08 | 6 |
| expr_13 | ExprNode | None (ram, 0x446b2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x446b0c | 7 |
| expr_15 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x446b0c | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x446b1c | 9 |
| expr_19 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x446b1c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4068, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x446b28 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4028, 8), (register, 0x4060, 8), (register... | — | — |
| stmt_24 | StmtNode | return | 0x446b28 | 12 |
| expr_25 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x446b28 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x446b28 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x446b28 | 15 |
| expr_31 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x1e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x446b28 | 16 |
| expr_33 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x446b28 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x446b2c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x446b30 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x446b30 | 20 |
| expr_41 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x446af4 | (register, 0x4058, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4058, 8) | (ram, 0x9be728, 4) | inferred |
| 1 | 0x446afc | (register, 0x4050, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x446b00 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x446b00 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 4 | 0x446b00 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 5 | 0x446b08 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 6 | 0x446b08 | if ((unique, 0x31600, 1)) goto (ram, 0x446b2c, 1) |  | (ram, 0x446b2c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x446b0c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 8 | 0x446b0c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 9 | 0x446b1c | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x446b1c | (unique, 0xc200, 8) = ptradd((register, 0x4068, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4068, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 11 | 0x446b28 | (register, 0x4000, 4) = (register, 0x4028, 8)((register, 0x4060, 8), (register, 0x4000, 8), (register, 0x4050, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4028, 8), (register, 0x4060, 8), (register, 0x4000, 8)... | inferred |
| 12 | 0x446b28 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 13 | 0x446b28 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x446b28 | (unique, 0x1000002a, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000002a, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x446b28 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1e, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1e, 4) | inferred |
| 16 | 0x446b28 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 17 | 0x446b28 | (register, 0x4000, 8) = cast((unique, 0x1000002a, 8)) | (register, 0x4000, 8) | (unique, 0x1000002a, 8) | inferred |
| 18 | 0x446b2c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x446b30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x446b30 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x446ae0\n0x446b08"]
    BB1["Block 1\n0x446b2c\n0x446b30"]
    BB2["Block 2\n0x446b0c\n0x446b28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x446ae0 | 0x446b08 | 0 | 2 |
| 1 | 0x446b2c | 0x446b30 | 1 | 0 |
| 2 | 0x446b0c | 0x446b28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x446ae0\n0x446b0b"]
    BB1["Block 1\n0x446b0c\n0x446b2b"]
    BB2["Block 2\n0x446b2c\n0x446b33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x446ae0 | 0x446b0b | 11 |
| 1 | 0x446b0c | 0x446b2b | 8 |
| 2 | 0x446b2c | 0x446b33 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pvecUVLeftTop | CVector2D * |
| parameter | pvecUVRightBottom | CVector2D * |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4028, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetHelpSprite["GetHelpSprite"]
    GetHelpSprite_caller["GetHelpSprite"]
    GetHelpSprite_caller --> GetHelpSprite
    None_callee[""]
    GetHelpSprite --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetHelpSprite` | `CHID` | `0x328ec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4028, 8)` | `—` | `(register, 0x4028, 8)` | `0x446b28` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945810` | — | — | DATA | No | Yes |
| `0x328ecc` | CHID::GetHelpSprite | CHID | COMPUTED_CALL | Yes | Yes |
| `0x86e360` | — | — | INDIRECTION | No | Yes |
| `0x8a5fe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CHID::GetHelpSprite | CHID | DATA | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
