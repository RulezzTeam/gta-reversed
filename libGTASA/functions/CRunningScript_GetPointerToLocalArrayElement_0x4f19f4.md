# Function: `GetPointerToLocalArrayElement`

> **Qualified Name:** `CRunningScript::GetPointerToLocalArrayElement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f19f4` |
| **Signature** | `Int32 * GetPointerToLocalArrayElement(CRunningScript * this, UInt32 BaseAddress, UInt16 ElementNumber, UInt8 SizeOfEachElement)` |
| **Return Type** | `Int32 *` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4f19f4` .. `0x4f1a27` |

## Function Metadata

**Comment:**

script.cpp:2084
DWARF DIE: 603a5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 * GetPointerToLocalArrayElement(CRunningScript * this, UInt32 BaseAddress, UInt16 ElementNumber, UInt8 SizeOfEachElement)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f19f4
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int32 * GetPointerToLocalArrayElement(CRunningScript * this, UInt32 BaseAddress, UInt16 ElementNumber, UInt8 SizeOfEachElement)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: Int32 * | Int32
 * TYPE: CRunningScript * | CRunningScript
 */

/* script.cpp:2084
   DWARF DIE: 603a5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 * GetPointerToLocalArrayElement(CRunningScript * this, UInt32
   BaseAddress, UInt16 ElementNumber, UInt8 SizeOfEachElement) */

Int32 * __thiscall
CRunningScript::GetPointerToLocalArrayElement
          (CRunningScript *this,UInt32 BaseAddress,UInt16 ElementNumber,UInt8 SizeOfEachElement)

{
  Int32 *pIVar1;
  
                    /* Unresolved local var: UInt32 VarIndex@[???] */
  pIVar1 = this->Locals;
  if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
    pIVar1 = CTheScripts::LocalVariablesForCurrentMission;
  }
  return pIVar1 + (BaseAddress + (uint)SizeOfEachElement * (uint)ElementNumber);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f1a00` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer multiplication |
| 1 | `0x4f1a00` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4008, 4), (unique, 0x51200, 4)` | Integer addition |
| 2 | `0x4f1a00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4f1a00` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4f1a00` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4f1a04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x4f1a04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4f1a10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x4f1a14` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f1a1c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f1a1c` | **PTRADD** | `(unique, 0x3b500, 8)` | `(unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4f1a20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4f1a20` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 13 | `0x4f1a20` | **MULTIEQUAL** | `(unique, 0x10000045, 8)` | `(unique, 0x1000005d, 8), (unique, 0x10000065, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4f1a20` | **COPY** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000002d, 8)` | Direct copy/assignment of a value |
| 15 | `0x4f1a20` | **COPY** | `(unique, 0x10000065, 8)` | `(unique, 0x10000005, 8)` | Direct copy/assignment of a value |
| 16 | `0x4f1a24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BaseAddress | (register, 0x4008, 4) | ? | — | 8 | 8 | 0 |
| SizeOfEachElement | (register, 0x4018, 1) | ? | — | 65 | 65 | 0 |
| ElementNumber | (register, 0x4010, 2) | ? | — | 66 | 66 | 0 |
| pIVar1 | (unique, 0x10000045, 8) | ? | — | 81 | 83 | 2 |
| pIVar1 | (unique, 0x1000005d, 8) | ? | — | 81 | 84 | 3 |
| pIVar1 | (unique, 0x10000065, 8) | ? | — | 81 | 85 | 4 |
| this | (register, 0x4000, 8) | ? | — | 74 | 78 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BaseAddress | typedef UInt32 dword | 1 |
| SizeOfEachElement | typedef UInt8 uchar | 1 |
| ElementNumber | typedef UInt16 word | 1 |
| this | CRunningScript * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CRunningScript * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar1 | (unique, 0x10000045, 8) | 0x4f1a20 | PTRADD@0x4f1a1c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 11

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f19f4 | — |
| block_1 | BlockNode | B1 | 0x4f1a20 | — |
| block_2 | BlockNode | B2 | 0x4f1a20 | — |
| stmt_0 | StmtNode | assignment | 0x4f1a00 | 0 |
| expr_1 | ExprNode | (unique, 0x51200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f1a00 | 1 |
| expr_3 | ExprNode | (unique, 0x51400, 4) (register, 0x4008, 4), (unique, 0x51200, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f1a00 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x51400, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f1a00 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (register, 0x4018, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f1a00 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (register, 0x4010, 2) | — | — |
| stmt_10 | StmtNode | load | 0x4f1a04 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f1a04 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f1a10 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f1a14 | 8 |
| expr_17 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f1a1c | 9 |
| expr_19 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f1a1c | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000045, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_22 | StmtNode | branch | 0x4f1a20 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f1a20 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f1a20 | 13 |
| expr_27 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000005d, 8), (unique, 0x10000065, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f1a20 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f1a20 | 15 |
| expr_31 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000005, 8) | — | — |
| stmt_32 | StmtNode | return | 0x4f1a24 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f1a00 | (unique, 0x51200, 4) = int_mult((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x51200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 1 | 0x4f1a00 | (unique, 0x51400, 4) = (register, 0x4008, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4008, 4), (unique, 0x51200, 4) | exact |
| 2 | 0x4f1a00 | (register, 0x4040, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x4040, 8) | (unique, 0x51400, 4) | inferred |
| 3 | 0x4f1a00 | (register, 0x4040, 4) = int_zext((register, 0x4018, 1)) | (register, 0x4040, 4) | (register, 0x4018, 1) | inferred |
| 4 | 0x4f1a00 | (register, 0x4048, 4) = int_zext((register, 0x4010, 2)) | (register, 0x4048, 4) | (register, 0x4010, 2) | inferred |
| 5 | 0x4f1a04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x4f1a04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 7 | 0x4f1a10 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x4f1a14 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 9 | 0x4f1a1c | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 10 | 0x4f1a1c | (unique, 0x3b500, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 11 | 0x4f1a20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4f1a20 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 13 | 0x4f1a20 | (unique, 0x10000045, 8) = phi((unique, 0x1000005d, 8), (unique, 0x10000065, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000005d, 8), (unique, 0x10000065, 8) | inferred |
| 14 | 0x4f1a20 | (unique, 0x1000005d, 8) = copy((unique, 0x1000002d, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000002d, 8) | inferred |
| 15 | 0x4f1a20 | (unique, 0x10000065, 8) = copy((unique, 0x10000005, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000005, 8) | inferred |
| 16 | 0x4f1a24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4f19f4\n0x4f1a20"]
    BB1["Block 1\n0x4f1a20\n0x4f1a20"]
    BB2["Block 2\n0x4f1a20\n0x4f1a24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f19f4 | 0x4f1a20 | 0 | 2 |
| 1 | 0x4f1a20 | 0x4f1a20 | 1 | 1 |
| 2 | 0x4f1a20 | 0x4f1a24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f19f4\n0x4f1a27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f19f4 | 0x4f1a27 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BaseAddress | typedef UInt32 dword |
| parameter | SizeOfEachElement | typedef UInt8 uchar |
| parameter | ElementNumber | typedef UInt16 word |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872940` | — | — | INDIRECTION | No | Yes |
| `0x8b8730` | — | — | DATA | No | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

