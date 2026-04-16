# Function: `RemoveScriptEffectSystem`

> **Qualified Name:** `CTheScripts::RemoveScriptEffectSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x525324` |
| **Signature** | `void RemoveScriptEffectSystem(int32 ScriptEffectSystemIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x525324` .. `0x525357` |

## Function Metadata

**Comment:**

script9.cpp:157
DWARF DIE: 72641f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x525324
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RemoveScriptEffectSystem(int32 ScriptEffectSystemIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* script9.cpp:157
   DWARF DIE: 72641f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::RemoveScriptEffectSystem(int32 ScriptEffectSystemIndex)

{
  int32 iVar1;
  
                    /* Unresolved local var: int32 ActualIndex@[???] */
  iVar1 = GetActualScriptThingIndex(ScriptEffectSystemIndex,'\x01');
  if (iVar1 != -1) {
    ScriptEffectSystemArray[iVar1].bUsed = '\0';
    ScriptEffectSystemArray[iVar1].pFXSystem = (FxSystem_c *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x525330` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 1 | `0x525334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2 | `0x525338` | **CBRANCH** | `` | `(ram, 0x525350, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x525344` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x525344` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000000a, 8), (unique, 0x1000004a, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x525344` | **INT_SEXT** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x525344` | **INT_SEXT** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x525348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x525348` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x52534c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x52534c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x52534c` | **PTRADD** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8), (unique, 0x10000052, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x52534c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x525354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 9 | 106 | 97 |
| ScriptEffectSystemIndex | (register, 0x4000, 4) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScriptEffectSystemIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x525324 | — |
| block_1 | BlockNode | B1 | 0x52533c | — |
| block_2 | BlockNode | B2 | 0x525350 | — |
| stmt_0 | StmtNode | call | 0x525330 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x525334 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x525338 | 2 |
| expr_5 | ExprNode | None (ram, 0x525350, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x525344 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xaff638, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x525344 | 4 |
| expr_9 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000000a, 8), (unique, 0x1000004a, 8), (const... | — | — |
| stmt_10 | StmtNode | assignment | 0x525344 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x525344 | 6 |
| expr_13 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | store | 0x525348 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x525348 | 8 |
| expr_17 | ExprNode | (unique, 0x10000042, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x52534c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x52534c | 10 |
| expr_21 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xaff638, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x52534c | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8), (unique, 0x10000052, 8), (co... | — | — |
| stmt_24 | StmtNode | assignment | 0x52534c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | return | 0x525354 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x525330 | (register, 0x4000, 4) = (ram, 0x3238f0, 8)((register, 0x4000, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x1, 1) | inferred |
| 1 | 0x525334 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 2 | 0x525338 | if ((register, 0x108, 1)) goto (ram, 0x525350, 1) |  | (ram, 0x525350, 1), (register, 0x108, 1) | inferred |
| 3 | 0x525344 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xaff638, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xaff638, 8) | inferred |
| 4 | 0x525344 | (unique, 0x22800, 8) = ptradd((unique, 0x1000000a, 8), (unique, 0x1000004a, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000000a, 8), (unique, 0x1000004a, 8), (const, 0x10, 8) | inferred |
| 5 | 0x525344 | (unique, 0x1000004a, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000004a, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x525344 | (unique, 0x10000052, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000052, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x525348 | *((unique, 0x10000042, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1) | exact |
| 8 | 0x525348 | (unique, 0x10000042, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 9 | 0x52534c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x52534c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xaff638, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xaff638, 8) | inferred |
| 11 | 0x52534c | (unique, 0x10000032, 8) = ptradd((unique, 0x10000012, 8), (unique, 0x10000052, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8), (unique, 0x10000052, 8), (const, 0x10, 8) | inferred |
| 12 | 0x52534c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 13 | 0x525354 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x525324\n0x525338"]
    BB1["Block 1\n0x52533c\n0x52534c"]
    BB2["Block 2\n0x525350\n0x525354"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x525324 | 0x525338 | 0 | 2 |
| 1 | 0x52533c | 0x52534c | 1 | 1 |
| 2 | 0x525350 | 0x525354 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x525324\n0x52533b"]
    BB1["Block 1\n0x52533c\n0x52534f"]
    BB2["Block 2\n0x525350\n0x525357"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x525324 | 0x52533b | 6 |
| 1 | 0x52533c | 0x52534f | 5 |
| 2 | 0x525350 | 0x525357 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScriptEffectSystemIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3238f0, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveScriptEffectSystem["RemoveScriptEffectSystem"]
    RemoveScriptEffectSystem_caller["RemoveScriptEffectSystem"]
    RemoveScriptEffectSystem_caller --> RemoveScriptEffectSystem
    GetActualScriptThingIndex_callee["GetActualScriptThingIndex"]
    RemoveScriptEffectSystem -->|"call"| GetActualScriptThingIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveScriptEffectSystem` | `CTheScripts` | `0x31bfd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x3238f0` | `0x525330` | No | Yes | GetActualScriptThingIndex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f098` | — | — | DATA | No | Yes |
| `0x31bfdc` | CTheScripts::RemoveScriptEffectSystem | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x8730b0` | — | — | INDIRECTION | No | Yes |
| `0x8ba8c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTheScripts::RemoveScriptEffectSystem | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

