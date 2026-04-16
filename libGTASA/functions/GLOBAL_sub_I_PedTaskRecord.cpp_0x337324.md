# Function: `_GLOBAL__sub_I_PedTaskRecord.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x337324` |
| **Signature** | `void _GLOBAL__sub_I_PedTaskRecord.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x337324` .. `0x33736f` |

## Function Metadata

**Comment:**

DWARF DIE: df9dc4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x337324
 * Signature: void _GLOBAL__sub_I_PedTaskRecord.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * TYPE: CPedScriptedTaskRecordData * | CPedScriptedTaskRecordData
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* DWARF DIE: df9dc4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_PedTaskRecord_cpp(void)

{
  CPedScriptedTaskRecordData *pCVar1;
  
  pCVar1 = CPedScriptedTaskRecord::ms_scriptedTasks;
  do {
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CPedScriptedTaskRecordData(CPedScriptedTaskRecordData *
                       this) */
    pCVar1->m_iCommandType = -1;
    pCVar1->m_pTask = (CTask *)0x0;
    pCVar1->m_pPed = (CPed *)0x0;
    pCVar1->m_pEvent = (CEventScriptCommand *)0x0;
    pCVar1->m_iStage = 3;
    pCVar1 = pCVar1 + 1;
  } while (pCVar1 != (CPedScriptedTaskRecordData *)&CPedType::ms_apPedTypes);
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x337328` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd8c8d8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x33733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2 | `0x33733c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x33733c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x337340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x337340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x337340` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x337340` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x337344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x337344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x337348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 11 | `0x337348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33734c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x337350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x10000081, 8)` | Integer inequality comparison (!=) |
| 14 | `0x337350` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xd8dcd8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x337350` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 16 | `0x337354` | **CBRANCH** | `` | `(ram, 0x33733c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x33736c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000011, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 18 | `0x33736c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x33736c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x337320, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x33736c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 41 | 123 | 82 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 102 | 123 | 21 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 2 | 102 | 100 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x33733c | PTRSUB@0x33733c, PTRSUB@0x337340, PTRSUB@0x337340, PTRSUB@0x337344, PTRSUB@0x337348, PT... |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x337324 | — |
| block_1 | BlockNode | B1 | 0x33733c | — |
| block_2 | BlockNode | B2 | 0x337358 | — |
| stmt_0 | StmtNode | assignment | 0x337328 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd8c8d8, 8) | — | — |
| stmt_2 | StmtNode | store | 0x33733c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33733c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33733c | 3 |
| expr_7 | ExprNode | (unique, 0x10000051, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x337340 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x337340 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x337340 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x337340 | 7 |
| expr_15 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | store | 0x337344 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x337344 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x337348 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x337348 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33734c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x337350 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x10000081, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x337350 | 14 |
| expr_29 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xd8dcd8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x337350 | 15 |
| expr_31 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000021, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x337354 | 16 |
| expr_33 | ExprNode | None (ram, 0x33733c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x33736c | 17 |
| expr_35 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000011, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_36 | StmtNode | return | 0x33736c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33736c | 19 |
| expr_39 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x337320, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33736c | 20 |
| expr_41 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x337328 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c8d8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd8c8d8, 8) | inferred |
| 1 | 0x33733c | *((unique, 0x10000051, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0xffffffff, 4) | exact |
| 2 | 0x33733c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x33733c | (unique, 0x10000051, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x337340 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 5 | 0x337340 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 6 | 0x337340 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 7 | 0x337340 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 8 | 0x337344 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x337344 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x337348 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 11 | 0x337348 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x33734c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 13 | 0x337350 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x10000081, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x10000081, 8) | inferred |
| 14 | 0x337350 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xd8dcd8, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xd8dcd8, 8) | inferred |
| 15 | 0x337350 | (unique, 0x10000081, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000021, 8) | inferred |
| 16 | 0x337354 | if ((register, 0x108, 1)) goto (ram, 0x33733c, 1) |  | (ram, 0x33733c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x33736c | (ram, 0x326810, 8)((unique, 0x10000011, 8), (const, 0x0, 8), (unique, 0x10000019, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000011, 8), (const, 0x0, 8), (uniq... | inferred |
| 18 | 0x33736c | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x33736c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x337320, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x337320, 8) | inferred |
| 20 | 0x33736c | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x337324\n0x337338"]
    BB1["Block 1\n0x33733c\n0x337354"]
    BB2["Block 2\n0x337358\n0x33736c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x337324 | 0x337338 | 0 | 1 |
| 1 | 0x33733c | 0x337354 | 2 | 2 |
| 2 | 0x337358 | 0x33736c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x337324\n0x33733b"]
    BB1["Block 1\n0x33733c\n0x337357"]
    BB2["Block 2\n0x337358\n0x33736f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x337324 | 0x33733b | 6 |
| 1 | 0x33733c | 0x337357 | 7 |
| 2 | 0x337358 | 0x33736f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_PedTaskRecord_cpp["_GLOBAL__sub_I_PedTaskRecord.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_PedTaskRecord_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x33736c` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921c80` | — | — | DATA | No | Yes |
| `0x866b38` | — | — | INDIRECTION | No | Yes |
| `0x8e7360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | _GLOBAL__sub_I_PedTaskRecord.cpp | — | DATA | Yes | Yes |
