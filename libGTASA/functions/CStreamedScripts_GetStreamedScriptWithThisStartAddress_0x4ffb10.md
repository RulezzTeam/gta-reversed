# Function: `GetStreamedScriptWithThisStartAddress`

> **Qualified Name:** `CStreamedScripts::GetStreamedScriptWithThisStartAddress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ffb10` |
| **Signature** | `Int32 GetStreamedScriptWithThisStartAddress(CStreamedScripts * this, UInt8 * pStartAddress)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4ffb10` .. `0x4ffb47` |

## Function Metadata

**Comment:**

script11.cpp:739
DWARF DIE: 63d628
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 GetStreamedScriptWithThisStartAddress(CStreamedScripts * this, UInt8 * pStartAddress)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ffb10
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: Int32 GetStreamedScriptWithThisStartAddress(CStreamedScripts * this, UInt8 * pStartAddress)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CStreamedScripts * | CStreamedScripts
 * TYPE: UInt8 * | UInt8
 * TYPE: uint | uint
 */

/* script11.cpp:739
   DWARF DIE: 63d628
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 GetStreamedScriptWithThisStartAddress(CStreamedScripts * this,
   UInt8 * pStartAddress) */

Int32 __thiscall
CStreamedScripts::GetStreamedScriptWithThisStartAddress(CStreamedScripts *this,UInt8 *pStartAddress)

{
  uint uVar1;
  UInt8 *pUVar2;
  
                    /* Unresolved local var: Bool8 bFound@[???]
                       Unresolved local var: UInt16 streamed_script_loop@[???] */
  uVar1 = 0;
  do {
    pUVar2 = this->ScriptStructures[uVar1 & 0xffff].pStreamedScriptMemory;
    if (pUVar2 != pStartAddress) {
      uVar1 = uVar1 + 1;
    }
  } while (((uVar1 & 0xffff) < 0x52) && (pUVar2 != pStartAddress));
  return uVar1 & 0xffff;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ffb10` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x4ffb18` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2 | `0x4ffb18` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4ffb1c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4ffb20` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 5 | `0x4ffb20` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ffb20` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ffb20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000016, 8), (unique, 0x85000, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4ffb24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4ffb28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4ffb28` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x4ffb28` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4ffb2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x34700, 4), (const, 0xffff, 4)` | Bitwise AND |
| 13 | `0x4ffb34` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 14 | `0x4ffb34` | **CBRANCH** | `` | `(ram, 0x4ffb40, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4ffb38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 16 | `0x4ffb3c` | **CBRANCH** | `` | `(ram, 0x4ffb18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4ffb44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x4ffb44` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 115 | 115 | 0 |
| pStartAddress | (register, 0x4008, 8) | ? | — | 17 | 47 | 30 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 28 | 106 | 78 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 26 | 66 | 40 |
| uVar1 | (register, 0x4048, 4) | ? | — | 3 | 106 | 103 |
| uVar1 | (register, 0x4048, 4) | ? | — | 105 | 106 | 1 |
| pUVar2 | (register, 0x4058, 8) | ? | — | 12 | 47 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamedScripts * | 1 |
| pStartAddress | UInt8 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x34700, 4) | 0x4ffb28 | MULTIEQUAL@0x4ffb18, INT_AND@0x4ffb2c |
| uVar1 | (register, 0x4048, 4) | 0x4ffb18 | INT_AND@0x4ffb18, INT_ADD@0x4ffb28, MULTIEQUAL@0x4ffb28 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ffb10 | — |
| block_1 | BlockNode | B1 | 0x4ffb18 | — |
| block_2 | BlockNode | B2 | 0x4ffb28 | — |
| block_3 | BlockNode | B3 | 0x4ffb28 | — |
| block_4 | BlockNode | B4 | 0x4ffb38 | — |
| block_5 | BlockNode | B5 | 0x4ffb40 | — |
| stmt_0 | StmtNode | assignment | 0x4ffb10 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ffb18 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ffb18 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ffb1c | 3 |
| expr_7 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4ffb20 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ffb20 | 5 |
| expr_11 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ffb20 | 6 |
| expr_13 | ExprNode | (unique, 0x10000026, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ffb20 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000016, 8), (unique, 0x85000, 8), (const, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x4ffb24 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4ffb28 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ffb28 | 10 |
| expr_21 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ffb28 | 11 |
| expr_23 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ffb2c | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (unique, 0x34700, 4), (const, 0xffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ffb34 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x52, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4ffb34 | 14 |
| expr_29 | ExprNode | None (ram, 0x4ffb40, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ffb38 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4ffb3c | 16 |
| expr_33 | ExprNode | None (ram, 0x4ffb18, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | return | 0x4ffb44 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ffb44 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (unique, 0x24300, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ffb10 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x4ffb18 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 2 | 0x4ffb18 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 3 | 0x4ffb1c | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x4ffb20 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 5 | 0x4ffb20 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4ffb20 | (unique, 0x10000026, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4ffb20 | (unique, 0xe300, 8) = ptradd((unique, 0x10000016, 8), (unique, 0x85000, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000016, 8), (unique, 0x85000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x4ffb24 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x4ffb28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4ffb28 | (unique, 0x34700, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 11 | 0x4ffb28 | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 12 | 0x4ffb2c | (unique, 0x24300, 4) = int_and((unique, 0x34700, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x34700, 4), (const, 0xffff, 4) | inferred |
| 13 | 0x4ffb34 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x52, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x52, 4) | inferred |
| 14 | 0x4ffb34 | if ((unique, 0x1d00, 1)) goto (ram, 0x4ffb40, 1) |  | (ram, 0x4ffb40, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x4ffb38 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x4ffb3c | if ((register, 0x108, 1)) goto (ram, 0x4ffb18, 1) |  | (ram, 0x4ffb18, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4ffb44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x4ffb44 | (register, 0x4000, 4) = copy((unique, 0x24300, 4)) | (register, 0x4000, 4) | (unique, 0x24300, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ffb10\n0x4ffb14"]
    BB1["Block 1\n0x4ffb18\n0x4ffb28"]
    BB2["Block 2\n0x4ffb28\n0x4ffb28"]
    BB3["Block 3\n0x4ffb28\n0x4ffb34"]
    BB4["Block 4\n0x4ffb38\n0x4ffb3c"]
    BB5["Block 5\n0x4ffb40\n0x4ffb44"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ffb10 | 0x4ffb14 | 0 | 1 |
| 1 | 0x4ffb18 | 0x4ffb28 | 2 | 2 |
| 2 | 0x4ffb28 | 0x4ffb28 | 1 | 1 |
| 3 | 0x4ffb28 | 0x4ffb34 | 2 | 2 |
| 4 | 0x4ffb38 | 0x4ffb3c | 1 | 2 |
| 5 | 0x4ffb40 | 0x4ffb44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4ffb10\n0x4ffb17"]
    BB1["Block 1\n0x4ffb18\n0x4ffb37"]
    BB2["Block 2\n0x4ffb38\n0x4ffb3f"]
    BB3["Block 3\n0x4ffb40\n0x4ffb47"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ffb10 | 0x4ffb17 | 2 |
| 1 | 0x4ffb18 | 0x4ffb37 | 8 |
| 2 | 0x4ffb38 | 0x4ffb3f | 2 |
| 3 | 0x4ffb40 | 0x4ffb47 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamedScripts * |
| parameter | pStartAddress | UInt8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetStreamedScriptWithThisStartAddress["GetStreamedScriptWithThisStartAddress"]
    GetStreamedScriptWithThisStartAddress_caller["GetStreamedScriptWithThisStartAddress"]
    GetStreamedScriptWithThisStartAddress_caller --> GetStreamedScriptWithThisStartAddress
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetStreamedScriptWithThisStartAddress` | `CStreamedScripts` | `0x32b670` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946be8` | — | — | DATA | No | Yes |
| `0x32b67c` | CStreamedScripts::GetStreamedScriptWithThisStartAddress | CStreamedScripts | COMPUTED_CALL | Yes | Yes |
| `0x872ce0` | — | — | INDIRECTION | No | Yes |
| `0x8b95f0` | — | — | DATA | No | Yes |

## Class Context: `CStreamedScripts`

```mermaid
classDiagram
    class CStreamedScripts {
        streamed_script_struct[82] ScriptStructures
        UInt32 SizeOfLargestStreamedScript
        UInt16 NumberOfStreamedScripts
        GetProperIndexFromIndexUsedByScript()
        RegisterScript()
        StartNewStreamedScript()
        ReInitialise()
        ReadStreamedScriptData()
    }
    note "No inheritance relations found"
```

