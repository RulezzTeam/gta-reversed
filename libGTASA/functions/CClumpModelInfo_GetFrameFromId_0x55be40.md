# Function: `GetFrameFromId`

> **Qualified Name:** `CClumpModelInfo::GetFrameFromId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55be40` |
| **Signature** | `RwFrame * GetFrameFromId(RpClump * pClump, int32 id)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x55be40` .. `0x55be77` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:472
DWARF DIE: 8001a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55be40
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: RwFrame * GetFrameFromId(RpClump * pClump, int32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: int32[2] | int32[2
 * TYPE: RpClump * | RpClump
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* ClumpModelInfo.cpp:472
   DWARF DIE: 8001a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * CClumpModelInfo::GetFrameFromId(RpClump *pClump,int32 id)

{
  int32 local_20 [2];
  RwFrame *local_18;
  
                    /* Unresolved local var: RwObjectIdAssoc assoc@[???] */
  local_18 = (RwFrame *)0x0;
  local_20[0] = id;
  RwFrameForAllChildren((pClump->object).parent,FindFrameFromIdCB,local_20);
  return local_18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55be40` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x55be4c` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x55be58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x55be58` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55be58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55be64` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (...` | Direct function call |
| 6 | `0x55be64` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000039, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x55be64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x55be64` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x55bd90, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55be64` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 10 | `0x55be68` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 11 | `0x55be74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 16 | 59 | 43 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 28 | 59 | 31 |
| local_20 | (unique, 0x10000039, 4) | ? | — | 58 | 67 | 9 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 58 | 58 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 64 | 64 | 0 |
| id | (register, 0x4008, 4) | ? | — | 67 | 67 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| id | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 9

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55be40 | — |
| stmt_0 | StmtNode | assignment | 0x55be40 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55be4c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x55be58 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55be58 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55be58 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x55be64 | 5 |
| expr_11 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (reg... | — | — |
| stmt_12 | StmtNode | assignment | 0x55be64 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x10000039, 4), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x55be64 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55be64 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x55bd90, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55be64 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 4) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x55be68 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_22 | StmtNode | return | 0x55be74 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55be40 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x55be4c | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x55be58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x55be58 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55be58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 5 | 0x55be64 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000011, 8), (register, 0x8, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000011, 8),... | inferred |
| 6 | 0x55be64 | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x10000039, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x10000039, 4), (const, 0x1a, 4) | inferred |
| 7 | 0x55be64 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x1a, 4) | inferred |
| 8 | 0x55be64 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x55bd90, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x55bd90, 8) | inferred |
| 9 | 0x55be64 | (unique, 0x10000039, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000039, 4) | (register, 0x4008, 4) | inferred |
| 10 | 0x55be68 | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 11 | 0x55be74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55be40\n0x55be74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55be40 | 0x55be74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55be40\n0x55be77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55be40 | 0x55be77 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | id | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFrameFromId["GetFrameFromId"]
    GetFrameFromId_caller["GetFrameFromId"]
    GetFrameFromId_caller --> GetFrameFromId
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    GetFrameFromId -->|"call"| RwFrameForAllChildren_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55be64` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f940` | — | — | DATA | No | Yes |
| `0x31d12c` | CClumpModelInfo::GetFrameFromId | CClumpModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875628` | — | — | INDIRECTION | No | Yes |
| `0x8c3738` | — | — | DATA | No | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
