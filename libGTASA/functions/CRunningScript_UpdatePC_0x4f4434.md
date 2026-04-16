# Function: `UpdatePC`

> **Qualified Name:** `CRunningScript::UpdatePC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4434` |
| **Signature** | `void UpdatePC(CRunningScript * this, Int32 NewPCValue)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4f4434` .. `0x4f445b` |

## Function Metadata

**Comment:**

script.cpp:4366
DWARF DIE: 605ff0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdatePC(CRunningScript * this, Int32 NewPCValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f4434
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void UpdatePC(CRunningScript * this, Int32 NewPCValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CRunningScript * | CRunningScript
 */

/* script.cpp:4366
   DWARF DIE: 605ff0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdatePC(CRunningScript * this, Int32 NewPCValue) */

void __thiscall CRunningScript::UpdatePC(CRunningScript *this,Int32 NewPCValue)

{
  if (-1 < NewPCValue) {
    this->PCPointer = CTheScripts::ScriptSpace + NewPCValue;
    return;
  }
  this->PCPointer = this->BaseAddressOfThisScript + -(long)NewPCValue;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f4434` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x4f4434` | **CBRANCH** | `` | `(ram, 0x4f444c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f4440` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4f4440` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000000d, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4f4440` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f4444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 6 | `0x4f4444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4f4448` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x4f444c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4f444c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f4450` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x4f4450` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4f4450` | **INT_2COMP** | `(unique, 0x10000000, 8)` | `(unique, 0xb700, 8)` | Two's complement negation (unary minus) |
| 13 | `0x4f4454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 14 | `0x4f4454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4f4458` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| INT_2COMP | Two's complement negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewPCValue | (register, 0x4008, 4) | ? | — | 2 | 24 | 22 |
| this | (register, 0x4000, 8) | ? | — | 42 | 44 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewPCValue | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f4434 | — |
| block_1 | BlockNode | B1 | 0x4f444c | — |
| block_2 | BlockNode | B2 | 0x4f4438 | — |
| stmt_0 | StmtNode | assignment | 0x4f4434 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4f4434 | 1 |
| expr_3 | ExprNode | None (ram, 0x4f444c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f4440 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f4440 | 3 |
| expr_7 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000000d, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x4f4440 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4f4444 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f4444 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | return | 0x4f4448 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4f444c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f444c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f4450 | 10 |
| expr_21 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f4450 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x10000000, 8), (const,... | — | — |
| stmt_24 | StmtNode | assignment | 0x4f4450 | 12 |
| expr_25 | ExprNode | (unique, 0x10000000, 8) (unique, 0xb700, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4f4454 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f4454 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | return | 0x4f4458 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f4434 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x4f4434 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f444c, 1) |  | (ram, 0x4f444c, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x4f4440 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x4f4440 | (unique, 0x22800, 8) = ptradd((unique, 0x1000000d, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x1000000d, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 4 | 0x4f4440 | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 5 | 0x4f4444 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 6 | 0x4f4444 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x4f4448 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x4f444c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4f444c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x4f4450 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x4f4450 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000000, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x10000000, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4f4450 | (unique, 0x10000000, 8) = int_2comp((unique, 0xb700, 8)) | (unique, 0x10000000, 8) | (unique, 0xb700, 8) | inferred |
| 13 | 0x4f4454 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 14 | 0x4f4454 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x4f4458 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4f4434\n0x4f4434"]
    BB1["Block 1\n0x4f444c\n0x4f4458"]
    BB2["Block 2\n0x4f4438\n0x4f4448"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f4434 | 0x4f4434 | 0 | 2 |
| 1 | 0x4f444c | 0x4f4458 | 1 | 0 |
| 2 | 0x4f4438 | 0x4f4448 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4f4434\n0x4f4437"]
    BB1["Block 1\n0x4f4438\n0x4f444b"]
    BB2["Block 2\n0x4f444c\n0x4f445b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f4434 | 0x4f4437 | 1 |
| 1 | 0x4f4438 | 0x4f444b | 5 |
| 2 | 0x4f444c | 0x4f445b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewPCValue | typedef Int32 sdword |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePC["UpdatePC"]
    UpdatePC_caller["UpdatePC"]
    UpdatePC_caller --> UpdatePC
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePC` | `CRunningScript` | `0x3195f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dba8` | — | — | DATA | No | Yes |
| `0x3195fc` | CRunningScript::UpdatePC | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872a20` | — | — | INDIRECTION | No | Yes |
| `0x8b8a88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4f444c` | CRunningScript::UpdatePC | CRunningScript::UpdatePC | CRunningScript | CONDITIONAL_JUMP | No | Yes |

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

