# Function: `GetPointerToLocalVariable`

> **Qualified Name:** `CRunningScript::GetPointerToLocalVariable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f19c8` |
| **Signature** | `Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32 VarIndex)` |
| **Return Type** | `Int32 *` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4f19c8` .. `0x4f19f3` |

## Function Metadata

**Comment:**

script.cpp:2070
DWARF DIE: 603a35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32 VarIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f19c8
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32 VarIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Int32 * | Int32
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* script.cpp:2070
   DWARF DIE: 603a35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
   VarIndex) */

Int32 * __thiscall CRunningScript::GetPointerToLocalVariable(CRunningScript *this,UInt32 VarIndex)

{
  Int32 *pIVar1;
  
  pIVar1 = this->Locals;
  if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
    pIVar1 = CTheScripts::LocalVariablesForCurrentMission;
  }
  return pIVar1 + VarIndex;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f19cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4f19cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f19d4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4f19dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4f19e0` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f19e8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f19e8` | **PTRADD** | `(unique, 0x3b500, 8)` | `(unique, 0x10000045, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4f19ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4f19ec` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 9 | `0x4f19ec` | **MULTIEQUAL** | `(unique, 0x10000045, 8)` | `(unique, 0x1000005d, 8), (unique, 0x10000065, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4f19ec` | **COPY** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000002d, 8)` | Direct copy/assignment of a value |
| 11 | `0x4f19ec` | **COPY** | `(unique, 0x10000065, 8)` | `(unique, 0x10000005, 8)` | Direct copy/assignment of a value |
| 12 | `0x4f19f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar1 | (unique, 0x10000045, 8) | ? | — | 63 | 65 | 2 |
| pIVar1 | (unique, 0x1000005d, 8) | ? | — | 63 | 66 | 3 |
| pIVar1 | (unique, 0x10000065, 8) | ? | — | 63 | 67 | 4 |
| this | (register, 0x4000, 8) | ? | — | 56 | 60 | 4 |
| VarIndex | (register, 0x4008, 4) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| VarIndex | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CRunningScript * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar1 | (unique, 0x10000045, 8) | 0x4f19ec | PTRADD@0x4f19e8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f19c8 | — |
| block_1 | BlockNode | B1 | 0x4f19ec | — |
| block_2 | BlockNode | B2 | 0x4f19ec | — |
| stmt_0 | StmtNode | load | 0x4f19cc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f19cc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f19d4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f19dc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f19e0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f19e8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f19e8 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000045, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_14 | StmtNode | branch | 0x4f19ec | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f19ec | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f19ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000005d, 8), (unique, 0x10000065, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f19ec | 10 |
| expr_21 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f19ec | 11 |
| expr_23 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000005, 8) | — | — |
| stmt_24 | StmtNode | return | 0x4f19f0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f19cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4f19cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 2 | 0x4f19d4 | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x4f19dc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4f19e0 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 5 | 0x4f19e8 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 6 | 0x4f19e8 | (unique, 0x3b500, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000045, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 7 | 0x4f19ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4f19ec | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 9 | 0x4f19ec | (unique, 0x10000045, 8) = phi((unique, 0x1000005d, 8), (unique, 0x10000065, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000005d, 8), (unique, 0x10000065, 8) | inferred |
| 10 | 0x4f19ec | (unique, 0x1000005d, 8) = copy((unique, 0x1000002d, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000002d, 8) | inferred |
| 11 | 0x4f19ec | (unique, 0x10000065, 8) = copy((unique, 0x10000005, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000005, 8) | inferred |
| 12 | 0x4f19f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4f19c8\n0x4f19ec"]
    BB1["Block 1\n0x4f19ec\n0x4f19ec"]
    BB2["Block 2\n0x4f19ec\n0x4f19f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f19c8 | 0x4f19ec | 0 | 2 |
| 1 | 0x4f19ec | 0x4f19ec | 1 | 1 |
| 2 | 0x4f19ec | 0x4f19f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f19c8\n0x4f19f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f19c8 | 0x4f19f3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |
| parameter | VarIndex | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872938` | — | — | INDIRECTION | No | Yes |
| `0x8b8718` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CRunningScript::GetPointerToLocalVariable | CRunningScript | DATA | Yes | Yes |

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

