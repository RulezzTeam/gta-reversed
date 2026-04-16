# Function: `CanAllowMissionReplay`

> **Qualified Name:** `CRunningScript::CanAllowMissionReplay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1f7c` |
| **Signature** | `bool CanAllowMissionReplay(CRunningScript * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4f1f7c` .. `0x4f1fcb` |

## Function Metadata

**Comment:**

script.cpp:2338
DWARF DIE: 603ffb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CanAllowMissionReplay(CRunningScript * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f1f7c
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: bool CanAllowMissionReplay(CRunningScript * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: int | int
 */

/* script.cpp:2338
   DWARF DIE: 603ffb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CanAllowMissionReplay(CRunningScript * this) */

bool __thiscall CRunningScript::CanAllowMissionReplay(CRunningScript *this)

{
  int iVar1;
  
  iVar1 = strcmp((char *)this->ScriptName,"desert5");
  return iVar1 != 0 && (AllowMissionReplay == 0 && missionReplaySetting != 0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f1f88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4f1f90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000027, 8), (unique, 0x10000017, 8)` | Direct function call |
| 2 | `0x4f1f90` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4f1f90` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4f1f90` | **COPY** | `(unique, 0x10000017, 8)` | `(const, 0x8414f1, 8)` | Direct copy/assignment of a value |
| 5 | `0x4f1f90` | **CAST** | `(unique, 0x10000027, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6 | `0x4f1f94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x4f1fac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe2d608, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x4f1fb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe2d614, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x4f1fc0` | **BOOL_AND** | `(unique, 0x10000011, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 10 | `0x4f1fc4` | **BOOL_AND** | `(register, 0x4000, 1)` | `(unique, 0x31500, 1), (unique, 0x10000011, 1)` | Boolean AND |
| 11 | `0x4f1fc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x4f1fc8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 13 | `0x4f1fc8` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 14 | `0x4f1fc8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 143 | 143 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 23 | 24 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f1f7c | — |
| stmt_0 | StmtNode | assignment | 0x4f1f88 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4f1f90 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000027, 8), (unique, 0... | — | — |
| stmt_4 | StmtNode | assignment | 0x4f1f90 | 2 |
| expr_5 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f1f90 | 3 |
| expr_7 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f1f90 | 4 |
| expr_9 | ExprNode | (unique, 0x10000017, 8) (const, 0x8414f1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f1f90 | 5 |
| expr_11 | ExprNode | (unique, 0x10000027, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f1f94 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f1fac | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (ram, 0xe2d608, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f1fb8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xe2d614, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f1fc0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000011, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f1fc4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (unique, 0x31500, 1), (unique, 0x10000011, 1) | — | — |
| stmt_22 | StmtNode | return | 0x4f1fc8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f1fc8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f1fc8 | 13 |
| expr_27 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f1fc8 | 14 |
| expr_29 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f1f88 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x4f1f90 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000027, 8), (unique, 0x10000017, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000027, 8), (unique, 0x10000017, 8) | inferred |
| 2 | 0x4f1f90 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x17, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x17, 4) | inferred |
| 3 | 0x4f1f90 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x17, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x17, 4) | inferred |
| 4 | 0x4f1f90 | (unique, 0x10000017, 8) = copy((const, 0x8414f1, 8)) | (unique, 0x10000017, 8) | (const, 0x8414f1, 8) | inferred |
| 5 | 0x4f1f90 | (unique, 0x10000027, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000027, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x4f1f94 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x4f1fac | (register, 0x108, 1) = int_equal((ram, 0xe2d608, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xe2d608, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4f1fb8 | (register, 0x108, 1) = int_notequal((ram, 0xe2d614, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xe2d614, 4), (const, 0x0, 4) | inferred |
| 9 | 0x4f1fc0 | (unique, 0x10000011, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000011, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4f1fc4 | (register, 0x4000, 1) = bool_and((unique, 0x31500, 1), (unique, 0x10000011, 1)) | (register, 0x4000, 1) | (unique, 0x31500, 1), (unique, 0x10000011, 1) | inferred |
| 11 | 0x4f1fc8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x4f1fc8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 13 | 0x4f1fc8 | (ram, 0xe2d608, 4) = copy((ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4) | inferred |
| 14 | 0x4f1fc8 | (ram, 0xe2d614, 4) = copy((ram, 0xe2d614, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1f7c\n0x4f1fc8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1f7c | 0x4f1fc8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1f7c\n0x4f1f97"]
    BB1["Block 1\n0x4f1f98\n0x4f1fc3"]
    BB2["Block 2\n0x4f1fc4\n0x4f1fcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f1f7c | 0x4f1f97 | 7 |
| 1 | 0x4f1f98 | 0x4f1fc3 | 11 |
| 2 | 0x4f1fc4 | 0x4f1fcb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanAllowMissionReplay["CanAllowMissionReplay"]
    strcmp_callee["strcmp"]
    CanAllowMissionReplay -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4f1f90` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872958` | — | — | INDIRECTION | No | Yes |
| `0x8b8780` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CRunningScript::CanAllowMissionReplay | CRunningScript | WRITE | Yes | Yes |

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

