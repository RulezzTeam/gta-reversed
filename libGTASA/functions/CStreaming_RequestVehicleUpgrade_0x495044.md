# Function: `RequestVehicleUpgrade`

> **Qualified Name:** `CStreaming::RequestVehicleUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x495044` |
| **Signature** | `void RequestVehicleUpgrade(int32 modelId, int32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x495044` .. `0x495097` |

## Function Metadata

**Comment:**

streaming.cpp:1572
DWARF DIE: 487eb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x495044
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RequestVehicleUpgrade(int32 modelId, int32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * CALLEE: FindOtherUpgrade @ 0x320cd0 | CVehicleModelInfo::CLinkedUpgradeList
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* streaming.cpp:1572
   DWARF DIE: 487eb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RequestVehicleUpgrade(int32 modelId,int32 flags)

{
  int16 iVar1;
  
                    /* Unresolved local var: int32 otherModelId@[???] */
  RequestModel(modelId,flags);
  iVar1 = CVehicleModelInfo::CLinkedUpgradeList::FindOtherUpgrade
                    (&CVehicleModelInfo::ms_linkedUpgrades,(int16)modelId);
  if (iVar1 != -1) {
    RequestModel((int)iVar1,flags);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x495058` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x495068` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x320cd0, 8), (unique, 0x1000001c, 8), (register, 0x4008, 2)` | Direct function call |
| 2 | `0x495068` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x495068` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xc8dab8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x495074` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 5 | `0x495074` | **CBRANCH** | `` | `(ram, 0x49508c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x49507c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x495088` | **CALL** | `` | `(ram, 0x4949e0, 8), (unique, 0x7cb00, 4), (register, 0x4008, 4)` | Direct function call |
| 8 | `0x495088` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x495094` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 2) | ? | — | 28 | 42 | 14 |
| flags | (register, 0x4008, 4) | ? | — | 22 | 52 | 30 |
| modelId | (register, 0x4000, 4) | ? | — | 22 | 107 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef int32 sdword | 1 |
| modelId | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x495044 | — |
| block_1 | BlockNode | B1 | 0x49508c | — |
| block_2 | BlockNode | B2 | 0x495078 | — |
| stmt_0 | StmtNode | call | 0x495058 | 0 |
| expr_1 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | call | 0x495068 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 2) (ram, 0x320cd0, 8), (unique, 0x1000001c, 8), (register,... | — | — |
| stmt_4 | StmtNode | assignment | 0x495068 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x495068 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xc8dab8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x495074 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x495074 | 5 |
| expr_11 | ExprNode | None (ram, 0x49508c, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x49507c | 6 |
| expr_13 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_14 | StmtNode | call | 0x495088 | 7 |
| expr_15 | ExprNode | None (ram, 0x4949e0, 8), (unique, 0x7cb00, 4), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | return | 0x495088 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x495094 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x495058 | (ram, 0x4949e0, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x495068 | (register, 0x4000, 2) = (ram, 0x320cd0, 8)((unique, 0x1000001c, 8), (register, 0x4008, 2)) | (register, 0x4000, 2) | (ram, 0x320cd0, 8), (unique, 0x1000001c, 8), (register, 0x4008, 2) | inferred |
| 2 | 0x495068 | (register, 0x4008, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x495068 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xc8dab8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xc8dab8, 8) | inferred |
| 4 | 0x495074 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 5 | 0x495074 | if ((unique, 0x31500, 1)) goto (ram, 0x49508c, 1) |  | (ram, 0x49508c, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x49507c | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 7 | 0x495088 | (ram, 0x4949e0, 8)((unique, 0x7cb00, 4), (register, 0x4008, 4)) |  | (ram, 0x4949e0, 8), (unique, 0x7cb00, 4), (register, 0x4008, 4) | inferred |
| 8 | 0x495088 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x495094 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x495044\n0x495074"]
    BB1["Block 1\n0x49508c\n0x495094"]
    BB2["Block 2\n0x495078\n0x495088"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x495044 | 0x495074 | 0 | 2 |
| 1 | 0x49508c | 0x495094 | 1 | 0 |
| 2 | 0x495078 | 0x495088 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x495044\n0x495077"]
    BB1["Block 1\n0x495078\n0x49508b"]
    BB2["Block 2\n0x49508c\n0x495097"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x495044 | 0x495077 | 13 |
| 1 | 0x495078 | 0x49508b | 5 |
| 2 | 0x49508c | 0x495097 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef int32 sdword |
| parameter | modelId | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x320cd0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestVehicleUpgrade["RequestVehicleUpgrade"]
    RequestVehicleUpgrade_caller["RequestVehicleUpgrade"]
    RequestVehicleUpgrade_caller --> RequestVehicleUpgrade
    RequestModel_callee["RequestModel"]
    RequestVehicleUpgrade -->|"call"| RequestModel_callee
    FindOtherUpgrade_callee["FindOtherUpgrade"]
    RequestVehicleUpgrade -->|"call"| FindOtherUpgrade_callee
    RequestModel_callee["RequestModel"]
    RequestVehicleUpgrade -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestVehicleUpgrade` | `CStreaming` | `0x31e510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x495058` | No | No |  |
| `FindOtherUpgrade` | `CVehicleModelInfo::CLinkedUpgradeList` | `0x320cd0` | `0x495068` | No | Yes | FindOtherUpgrade |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x495088` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940338` | — | — | DATA | No | Yes |
| `0x31e51c` | CStreaming::RequestVehicleUpgrade | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870a80` | — | — | INDIRECTION | No | Yes |
| `0x8b0168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStreaming::RequestVehicleUpgrade | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

