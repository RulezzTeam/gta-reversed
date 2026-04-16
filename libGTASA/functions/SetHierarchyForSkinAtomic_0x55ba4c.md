# Function: `SetHierarchyForSkinAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ba4c` |
| **Signature** | `RpAtomic * SetHierarchyForSkinAtomic(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x55ba4c` .. `0x55ba93` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:105
DWARF DIE: 7fee80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55ba4c
 * Signature: RpAtomic * SetHierarchyForSkinAtomic(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinAtomicSetHAnimHierarchy @ 0x325590 | (global)
 * CALLEE: GetAnimHierarchyFromFrame @ 0x32fc50 | (global)
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 */

/* ClumpModelInfo.cpp:105
   DWARF DIE: 7fee80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * SetHierarchyForSkinAtomic(RpAtomic *pAtomic,void *data)

{
  RpHAnimHierarchy *hierarchy;
  
                    /* Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
  if (data == (void *)0x0) {
    hierarchy = GetAnimHierarchyFromFrame((pAtomic->object).object.parent);
    RpSkinAtomicSetHAnimHierarchy(pAtomic,hierarchy);
  }
  else {
    RpSkinAtomicSetHAnimHierarchy(pAtomic,data);
    pAtomic = (RpAtomic *)0x0;
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55ba5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x55ba5c` | **CBRANCH** | `` | `(ram, 0x55ba70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x55ba64` | **CALL** | `` | `(ram, 0x325590, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x55ba68` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x55ba6c` | **BRANCH** | `` | `(ram, 0x55ba84, 1)` | Unconditional jump to target address |
| 5 | `0x55ba70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x55ba70` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55ba70` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55ba70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55ba74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fc50, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x55ba80` | **CALL** | `` | `(ram, 0x325590, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x55ba84` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x55ba88` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 13 | `0x55ba90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| hierarchy | (register, 0x4000, 8) | ? | — | 39 | 43 | 4 |
| pAtomic | (register, 0x4000, 8) | ? | — | 21 | 90 | 69 |
| pAtomic | (register, 0x4098, 8) | ? | — | 30 | 76 | 46 |
| pAtomic | (register, 0x4098, 8) | ? | — | 22 | 76 | 54 |
| data | (register, 0x4008, 8) | ? | — | 17 | 21 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 3 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAtomic | (register, 0x4098, 8) | 0x55ba84 | COPY@0x55ba88 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55ba4c | — |
| block_1 | BlockNode | B1 | 0x55ba70 | — |
| block_2 | BlockNode | B2 | 0x55ba60 | — |
| block_3 | BlockNode | B3 | 0x55ba84 | — |
| stmt_0 | StmtNode | assignment | 0x55ba5c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x55ba5c | 1 |
| expr_3 | ExprNode | None (ram, 0x55ba70, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x55ba64 | 2 |
| expr_5 | ExprNode | None (ram, 0x325590, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55ba68 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x55ba6c | 4 |
| expr_9 | ExprNode | None (ram, 0x55ba84, 1) | — | — |
| stmt_10 | StmtNode | load | 0x55ba70 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55ba70 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55ba70 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55ba70 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x55ba74 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32fc50, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | call | 0x55ba80 | 10 |
| expr_21 | ExprNode | None (ram, 0x325590, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55ba84 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55ba88 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | return | 0x55ba90 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55ba5c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x55ba5c | if ((unique, 0x31600, 1)) goto (ram, 0x55ba70, 1) |  | (ram, 0x55ba70, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x55ba64 | (ram, 0x325590, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x325590, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x55ba68 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x55ba6c | branch((ram, 0x55ba84, 1)) |  | (ram, 0x55ba84, 1) | inferred |
| 5 | 0x55ba70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x55ba70 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55ba70 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x55ba70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8), (const, 0x8, 8) | inferred |
| 9 | 0x55ba74 | (register, 0x4000, 8) = (ram, 0x32fc50, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32fc50, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x55ba80 | (ram, 0x325590, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x325590, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x55ba84 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x55ba88 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 13 | 0x55ba90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55ba4c\n0x55ba5c"]
    BB1["Block 1\n0x55ba70\n0x55ba80"]
    BB2["Block 2\n0x55ba60\n0x55ba6c"]
    BB3["Block 3\n0x55ba84\n0x55ba90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ba4c | 0x55ba5c | 0 | 2 |
| 1 | 0x55ba70 | 0x55ba80 | 1 | 1 |
| 2 | 0x55ba60 | 0x55ba6c | 1 | 1 |
| 3 | 0x55ba84 | 0x55ba90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55ba4c\n0x55ba5f"]
    BB1["Block 1\n0x55ba60\n0x55ba6f"]
    BB2["Block 2\n0x55ba70\n0x55ba83"]
    BB3["Block 3\n0x55ba84\n0x55ba93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55ba4c | 0x55ba5f | 5 |
| 1 | 0x55ba60 | 0x55ba6f | 4 |
| 2 | 0x55ba70 | 0x55ba83 | 5 |
| 3 | 0x55ba84 | 0x55ba93 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325590, 8) |
| call_arg | callee: (ram, 0x32fc50, 8) |
| call_arg | callee: (ram, 0x325590, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetHierarchyForSkinAtomic["SetHierarchyForSkinAtomic"]
    RpSkinAtomicSetHAnimHierarchy_callee["RpSkinAtomicSetHAnimHierarchy"]
    SetHierarchyForSkinAtomic -->|"call"| RpSkinAtomicSetHAnimHierarchy_callee
    GetAnimHierarchyFromFrame_callee["GetAnimHierarchyFromFrame"]
    SetHierarchyForSkinAtomic -->|"call"| GetAnimHierarchyFromFrame_callee
    RpSkinAtomicSetHAnimHierarchy_callee["RpSkinAtomicSetHAnimHierarchy"]
    SetHierarchyForSkinAtomic -->|"call"| RpSkinAtomicSetHAnimHierarchy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinAtomicSetHAnimHierarchy` | `—` | `0x325590` | `0x55ba64` | No | Yes | RpSkinAtomicSetHAnimHierarchy |
| `GetAnimHierarchyFromFrame` | `—` | `0x32fc50` | `0x55ba74` | No | Yes | GetAnimHierarchyFromFrame |
| `RpSkinAtomicSetHAnimHierarchy` | `—` | `0x325590` | `0x55ba80` | No | Yes | RpSkinAtomicSetHAnimHierarchy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8755d8` | — | — | INDIRECTION | No | Yes |
| `0x8c35f8` | — | — | DATA | No | Yes |
| `0x55bb4c` | CClumpModelInfo::CreateInstance | CClumpModelInfo | PARAM | No | Yes |
| `0x55b930` | CClumpModelInfo::SetClump | CClumpModelInfo | PARAM | No | Yes |
| `0x55b9f4` | CClumpModelInfo::SetClump | CClumpModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SetHierarchyForSkinAtomic | — | WRITE | Yes | Yes |
