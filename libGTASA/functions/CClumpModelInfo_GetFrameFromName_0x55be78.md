# Function: `GetFrameFromName`

> **Qualified Name:** `CClumpModelInfo::GetFrameFromName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55be78` |
| **Signature** | `RwFrame * GetFrameFromName(RpClump * pClump, char * pName)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x55be78` .. `0x55beab` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:488
DWARF DIE: 8001eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55be78
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: RwFrame * GetFrameFromName(RpClump * pClump, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: char * | char
 * TYPE: RwFrame * | RwFrame
 */

/* ClumpModelInfo.cpp:488
   DWARF DIE: 8001eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * CClumpModelInfo::GetFrameFromName(RpClump *pClump,char *pName)

{
  char *local_20;
  RwFrame *local_18;
  
                    /* Unresolved local var: RwObjectNameAssoc assoc@[???] */
  local_18 = (RwFrame *)0x0;
  local_20 = pName;
  RwFrameForAllChildren((pClump->object).parent,FindFrameFromNameCB,&local_20);
  return local_18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55be78` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x55be84` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x55be8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x55be8c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55be8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55be98` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (...` | Direct function call |
| 6 | `0x55be98` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x10000039, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x55be98` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x55be98` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x55bcac, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55be98` | **COPY** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 10 | `0x55be9c` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 11 | `0x55bea8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pClump | (register, 0x4000, 8) | ? | — | 62 | 62 | 0 |
| pName | (register, 0x4008, 8) | ? | — | 65 | 65 | 0 |
| local_20 | (unique, 0x10000039, 8) | ? | — | 56 | 65 | 9 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 56 | 56 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 20 | 57 | 37 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 30 | 57 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| pName | char * | 1 |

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
| block_0 | BlockNode | B0 | 0x55be78 | — |
| stmt_0 | StmtNode | assignment | 0x55be78 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55be84 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x55be8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55be8c | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55be8c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x55be98 | 5 |
| expr_11 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (reg... | — | — |
| stmt_12 | StmtNode | assignment | 0x55be98 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe0, 8) (unique, 0x10000039, 8), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x55be98 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55be98 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x55bcac, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55be98 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55be9c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_22 | StmtNode | return | 0x55bea8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55be78 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x55be84 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x55be8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x55be8c | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55be8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 5 | 0x55be98 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000011, 8), (register, 0x8, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000011, 8),... | inferred |
| 6 | 0x55be98 | (stack, 0xffffffffffffffe0, 8) = indirect((unique, 0x10000039, 8), (const, 0x1c, 4)) | (stack, 0xffffffffffffffe0, 8) | (unique, 0x10000039, 8), (const, 0x1c, 4) | inferred |
| 7 | 0x55be98 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4) | inferred |
| 8 | 0x55be98 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x55bcac, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x55bcac, 8) | inferred |
| 9 | 0x55be98 | (unique, 0x10000039, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000039, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x55be9c | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 11 | 0x55bea8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55be78\n0x55bea8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55be78 | 0x55bea8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55be78\n0x55beab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55be78 | 0x55beab | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFrameFromName["GetFrameFromName"]
    GetFrameFromName_caller["GetFrameFromName"]
    GetFrameFromName_caller --> GetFrameFromName
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    GetFrameFromName -->|"call"| RwFrameForAllChildren_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFrameFromName` | `CClumpModelInfo` | `0x31db00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55be98` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe30` | — | — | DATA | No | Yes |
| `0x31db0c` | CClumpModelInfo::GetFrameFromName | CClumpModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875630` | — | — | INDIRECTION | No | Yes |
| `0x8c3758` | — | — | DATA | No | Yes |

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
