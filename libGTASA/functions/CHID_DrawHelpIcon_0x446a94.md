# Function: `DrawHelpIcon`

> **Qualified Name:** `CHID::DrawHelpIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x446a94` |
| **Signature** | `void DrawHelpIcon(char * pszCharacters, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)` |
| **Return Type** | `void` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x446a94` .. `0x446adf` |

## Function Metadata

**Comment:**

HID.cpp:356
DWARF DIE: 2889ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x446a94
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: void DrawHelpIcon(char * pszCharacters, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4028, 8) | (global)
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 * TYPE: float | float
 * TYPE: CHID * | CHID
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* HID.cpp:356
   DWARF DIE: 2889ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CHID::DrawHelpIcon(char *pszCharacters,HIDMapping Mapping,float fX,float fY,float fHeight,
                       int nAlpha,bool bNegated)

{
  CHID *pCVar1;
  
  pCVar1 = m_pInstance[currentInstanceIndex];
  if (pCVar1 != (CHID *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00446ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pCVar1->_vptr_CHID[8])
              (pCVar1,pszCharacters,(ulong)Mapping,(ulong)(uint)nAlpha,(ulong)(bNegated & 1));
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x446aa0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x446aa0` | **CAST** | `(unique, 0x1000002a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x446aa4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x446aa8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x446ab0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x446ab0` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x446ab0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x446ab8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x446ab8` | **CBRANCH** | `` | `(ram, 0x446adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x446abc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 10 | `0x446abc` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x446ac0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x446ac0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x446ac0` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x446acc` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x446acc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x446ad8` | **CALLIND** | `` | `(register, 0x4028, 8), (register, 0x4058, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 17 | `0x446ad8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 18 | `0x446ad8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x446ad8` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 20 | `0x446adc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x446adc` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszCharacters | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |
| Mapping | (register, 0x4008, 4) | ? | — | 5 | 5 | 0 |
| fX | (register, 0x5000, 4) | ? | — | — | — | — |
| pCVar1 | (register, 0x4058, 8) | ? | — | 15 | 74 | 59 |
| fY | (register, 0x5020, 4) | ? | — | — | — | — |
| fHeight | (register, 0x5040, 4) | ? | — | — | — | — |
| nAlpha | (register, 0x4010, 4) | ? | — | 76 | 76 | 0 |
| bNegated | (register, 0x4018, 1) | ? | — | 52 | 52 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |
| fX | float | 1 |
| fY | float | 1 |
| fHeight | float | 1 |
| nAlpha | int | 1 |
| bNegated | bool | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x446a94 | — |
| block_1 | BlockNode | B1 | 0x446adc | — |
| block_2 | BlockNode | B2 | 0x446abc | — |
| stmt_0 | StmtNode | assignment | 0x446aa0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x446aa0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x446aa4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x446aa8 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (ram, 0x9be728, 4) | — | — |
| stmt_8 | StmtNode | load | 0x446ab0 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x446ab0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x446ab0 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x446ab8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x446ab8 | 8 |
| expr_17 | ExprNode | None (ram, 0x446adc, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x446abc | 9 |
| expr_19 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x446abc | 10 |
| expr_21 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x446ac0 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x446ac0 | 12 |
| expr_25 | ExprNode | (register, 0x4020, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x446ac0 | 13 |
| expr_27 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 1) | — | — |
| stmt_28 | StmtNode | load | 0x446acc | 14 |
| expr_29 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x446acc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x446ad8 | 16 |
| expr_33 | ExprNode | None (register, 0x4028, 8), (register, 0x4058, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_34 | StmtNode | return | 0x446ad8 | 17 |
| expr_35 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x446ad8 | 18 |
| expr_37 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x1e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x446ad8 | 19 |
| expr_39 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_40 | StmtNode | return | 0x446adc | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x446adc | 21 |
| expr_43 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x446aa0 | (register, 0x4040, 8) = int_zext((unique, 0x1000002a, 4)) | (register, 0x4040, 8) | (unique, 0x1000002a, 4) | inferred |
| 1 | 0x446aa0 | (unique, 0x1000002a, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000002a, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x446aa4 | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x446aa8 | (register, 0x4050, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4050, 8) | (ram, 0x9be728, 4) | inferred |
| 4 | 0x446ab0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x446ab0 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 6 | 0x446ab0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 7 | 0x446ab8 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 8 | 0x446ab8 | if ((unique, 0x31600, 1)) goto (ram, 0x446adc, 1) |  | (ram, 0x446adc, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x446abc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 10 | 0x446abc | (unique, 0x1000001a, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 11 | 0x446ac0 | (unique, 0x24300, 4) = int_and((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 12 | 0x446ac0 | (register, 0x4020, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4020, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x446ac0 | (register, 0x4018, 4) = int_zext((register, 0x4018, 1)) | (register, 0x4018, 4) | (register, 0x4018, 1) | inferred |
| 14 | 0x446acc | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x446acc | (unique, 0xc200, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 16 | 0x446ad8 | (register, 0x4028, 8)((register, 0x4058, 8), (register, 0x4000, 8), (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4020, 8)) |  | (register, 0x4028, 8), (register, 0x4058, 8), (register, 0x4000, 8)... | inferred |
| 17 | 0x446ad8 | return  |  | (const, 0x1, 4) | inferred |
| 18 | 0x446ad8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1e, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1e, 4) | inferred |
| 19 | 0x446ad8 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 20 | 0x446adc | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x446adc | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x446a94\n0x446ab8"]
    BB1["Block 1\n0x446adc\n0x446adc"]
    BB2["Block 2\n0x446abc\n0x446ad8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x446a94 | 0x446ab8 | 0 | 2 |
| 1 | 0x446adc | 0x446adc | 1 | 0 |
| 2 | 0x446abc | 0x446ad8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x446a94\n0x446abb"]
    BB1["Block 1\n0x446abc\n0x446adb"]
    BB2["Block 2\n0x446adc\n0x446adf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x446a94 | 0x446abb | 10 |
| 1 | 0x446abc | 0x446adb | 8 |
| 2 | 0x446adc | 0x446adf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |
| parameter | fX | float |
| parameter | fY | float |
| parameter | fHeight | float |
| parameter | nAlpha | int |
| parameter | bNegated | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4028, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawHelpIcon["DrawHelpIcon"]
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> DrawHelpIcon
    None_callee[""]
    DrawHelpIcon --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawHelpIcon` | `CHID` | `0x3217f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4028, 8)` | `—` | `(register, 0x4028, 8)` | `0x446ad8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ca8` | — | — | DATA | No | Yes |
| `0x3217fc` | CHID::DrawHelpIcon | CHID | COMPUTED_CALL | Yes | Yes |
| `0x86e358` | — | — | INDIRECTION | No | Yes |
| `0x8a5fd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CHID::DrawHelpIcon | CHID | DATA | Yes | Yes |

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
