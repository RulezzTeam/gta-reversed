# Function: `RemoveAllUpgradesCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0f34` |
| **Signature** | `RpAtomic * RemoveAllUpgradesCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7b0f34` .. `0x7b0f7b` |

## Function Metadata

**Comment:**

Vehicle.cpp:8076
DWARF DIE: 11cd2ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b0f34
 * Signature: RpAtomic * RemoveAllUpgradesCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetModelInfo @ 0x3261f0 | CVisibilityPlugins
 * CALLEE: RpClumpRemoveAtomic @ 0x329c40 | (global)
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* Vehicle.cpp:8076
   DWARF DIE: 11cd2ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * RemoveAllUpgradesCB(RpAtomic *pAtomic,void *pData)

{
  CBaseModelInfo *this;
  
                    /* Unresolved local var: CBaseModelInfo * pModel@[???] */
  this = CVisibilityPlugins::GetModelInfo(pAtomic);
  if (this != (CBaseModelInfo *)0x0) {
    RpClumpRemoveAtomic(pAtomic->clump,pAtomic);
    RpAtomicDestroy(pAtomic);
    CBaseModelInfo::RemoveRef(this);
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0f44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3261f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7b0f4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x7b0f4c` | **CBRANCH** | `` | `(ram, 0x7b0f6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7b0f50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7b0f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b0f58` | **CALL** | `` | `(ram, 0x329c40, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x7b0f60` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x7b0f68` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x7b0f70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x7b0f78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| pAtomic | (register, 0x4000, 8) | ? | — | 21 | 120 | 99 |
| this | (register, 0x4000, 8) | ? | — | 21 | 35 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| this | CBaseModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b0f34 | — |
| block_1 | BlockNode | B1 | 0x7b0f50 | — |
| block_2 | BlockNode | B2 | 0x7b0f6c | — |
| stmt_0 | StmtNode | call | 0x7b0f44 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3261f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b0f4c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7b0f4c | 2 |
| expr_5 | ExprNode | None (ram, 0x7b0f6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x7b0f50 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b0f50 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7b0f58 | 5 |
| expr_11 | ExprNode | None (ram, 0x329c40, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7b0f60 | 6 |
| expr_13 | ExprNode | None (ram, 0x319600, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7b0f68 | 7 |
| expr_15 | ExprNode | None (ram, 0x31e630, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b0f70 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7b0f78 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b0f44 | (register, 0x4000, 8) = (ram, 0x3261f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3261f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7b0f4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b0f4c | if ((unique, 0x31600, 1)) goto (ram, 0x7b0f6c, 1) |  | (ram, 0x7b0f6c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x7b0f50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7b0f50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 5 | 0x7b0f58 | (ram, 0x329c40, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x329c40, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x7b0f60 | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x7b0f68 | (ram, 0x31e630, 8)((register, 0x4000, 8)) |  | (ram, 0x31e630, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x7b0f70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7b0f78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0f34\n0x7b0f4c"]
    BB1["Block 1\n0x7b0f50\n0x7b0f68"]
    BB2["Block 2\n0x7b0f6c\n0x7b0f78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0f34 | 0x7b0f4c | 0 | 2 |
| 1 | 0x7b0f50 | 0x7b0f68 | 1 | 1 |
| 2 | 0x7b0f6c | 0x7b0f78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0f34\n0x7b0f4f"]
    BB1["Block 1\n0x7b0f50\n0x7b0f6b"]
    BB2["Block 2\n0x7b0f6c\n0x7b0f7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b0f34 | 0x7b0f4f | 7 |
| 1 | 0x7b0f50 | 0x7b0f6b | 7 |
| 2 | 0x7b0f6c | 0x7b0f7b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3261f0, 8) |
| call_arg | callee: (ram, 0x329c40, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveAllUpgradesCB["RemoveAllUpgradesCB"]
    GetModelInfo_callee["GetModelInfo"]
    RemoveAllUpgradesCB -->|"call"| GetModelInfo_callee
    RpClumpRemoveAtomic_callee["RpClumpRemoveAtomic"]
    RemoveAllUpgradesCB -->|"call"| RpClumpRemoveAtomic_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    RemoveAllUpgradesCB -->|"call"| RpAtomicDestroy_callee
    RemoveRef_callee["RemoveRef"]
    RemoveAllUpgradesCB -->|"call"| RemoveRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetModelInfo` | `CVisibilityPlugins` | `0x3261f0` | `0x7b0f44` | No | Yes | GetModelInfo |
| `RpClumpRemoveAtomic` | `—` | `0x329c40` | `0x7b0f58` | No | Yes | RpClumpRemoveAtomic |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x7b0f60` | No | Yes | RpAtomicDestroy |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x7b0f68` | No | Yes | RemoveRef |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d240` | — | — | DATA | No | Yes |
| `0x885b18` | — | — | INDIRECTION | No | Yes |
| `0x907610` | — | — | DATA | No | Yes |
| `0x7a59bc` | CVehicle::RemoveAllUpgrades | CVehicle | PARAM | No | Yes |
| `0x7a5460` | CVehicle::~CVehicle | CVehicle | PARAM | No | Yes |
| `0x7a56c8` | CVehicle::DeleteRwObject | CVehicle | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RemoveAllUpgradesCB | — | WRITE | Yes | Yes |
