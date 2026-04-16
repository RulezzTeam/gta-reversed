# Function: `Shutdown`

> **Qualified Name:** `CHud::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61bee4` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x61bee4` .. `0x61bf3f` |

## Function Metadata

**Comment:**

hud.cpp:292
DWARF DIE: b016b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61bee4
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Delete @ 0x32cd50 | CSprite2d
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: RemoveTxdSlot @ 0x326f90 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* hud.cpp:292
   DWARF DIE: b016b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::Shutdown(void)

{
  int32 index;
  
                    /* Unresolved local var: int32 hudTxdId@[???]
                       Unresolved local var: int32 i@[???] */
  CSprite2d::Delete(Sprites);
  CSprite2d::Delete(Sprites + 1);
  CSprite2d::Delete(Sprites + 2);
  CSprite2d::Delete(Sprites + 3);
  CSprite2d::Delete(Sprites + 4);
  CSprite2d::Delete(Sprites + 5);
  index = CTxdStore::FindTxdSlot("hud");
  CTxdStore::RemoveTxdSlot(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61befc` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x10000050, 8)` | Direct function call |
| 1 | `0x61befc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x61bf04` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x10000060, 8)` | Direct function call |
| 3 | `0x61bf04` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x61bf04` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x61bf0c` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x10000070, 8)` | Direct function call |
| 6 | `0x61bf0c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x61bf0c` | **PTRADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x61bf14` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x10000080, 8)` | Direct function call |
| 9 | `0x61bf14` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x61bf14` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x61bf1c` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x10000090, 8)` | Direct function call |
| 12 | `0x61bf1c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x61bf1c` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x61bf24` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 15 | `0x61bf24` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x61bf24` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x61bf30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000048, 8)` | Direct function call |
| 18 | `0x61bf30` | **COPY** | `(unique, 0x10000048, 8)` | `(const, 0x8544a4, 8)` | Direct copy/assignment of a value |
| 19 | `0x61bf3c` | **CALL** | `` | `(ram, 0x326f90, 8), (register, 0x4000, 4)` | Direct function call |
| 20 | `0x61bf3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 76 | 86 | 10 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61bee4 | — |
| stmt_0 | StmtNode | call | 0x61befc | 0 |
| expr_1 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x10000050, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61befc | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x61bf04 | 2 |
| expr_5 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x10000060, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x61bf04 | 3 |
| expr_7 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x61bf04 | 4 |
| expr_9 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_10 | StmtNode | call | 0x61bf0c | 5 |
| expr_11 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x10000070, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x61bf0c | 6 |
| expr_13 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x61bf0c | 7 |
| expr_15 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_16 | StmtNode | call | 0x61bf14 | 8 |
| expr_17 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x10000080, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x61bf14 | 9 |
| expr_19 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x61bf14 | 10 |
| expr_21 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | call | 0x61bf1c | 11 |
| expr_23 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x10000090, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x61bf1c | 12 |
| expr_25 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x61bf1c | 13 |
| expr_27 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | call | 0x61bf24 | 14 |
| expr_29 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x61bf24 | 15 |
| expr_31 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x61bf24 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | call | 0x61bf30 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61bf30 | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (const, 0x8544a4, 8) | — | — |
| stmt_38 | StmtNode | call | 0x61bf3c | 19 |
| expr_39 | ExprNode | None (ram, 0x326f90, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | return | 0x61bf3c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61befc | (ram, 0x32cd50, 8)((unique, 0x10000050, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x10000050, 8) | inferred |
| 1 | 0x61befc | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 2 | 0x61bf04 | (ram, 0x32cd50, 8)((unique, 0x10000060, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x10000060, 8) | inferred |
| 3 | 0x61bf04 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 4 | 0x61bf04 | (unique, 0x10000060, 8) = ptradd((unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 5 | 0x61bf0c | (ram, 0x32cd50, 8)((unique, 0x10000070, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x10000070, 8) | inferred |
| 6 | 0x61bf0c | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 7 | 0x61bf0c | (unique, 0x10000070, 8) = ptradd((unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 8 | 0x61bf14 | (ram, 0x32cd50, 8)((unique, 0x10000080, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x10000080, 8) | inferred |
| 9 | 0x61bf14 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 10 | 0x61bf14 | (unique, 0x10000080, 8) = ptradd((unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 11 | 0x61bf1c | (ram, 0x32cd50, 8)((unique, 0x10000090, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x10000090, 8) | inferred |
| 12 | 0x61bf1c | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 13 | 0x61bf1c | (unique, 0x10000090, 8) = ptradd((unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 14 | 0x61bf24 | (ram, 0x32cd50, 8)((unique, 0x100000a0, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x100000a0, 8) | inferred |
| 15 | 0x61bf24 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 16 | 0x61bf24 | (unique, 0x100000a0, 8) = ptradd((unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x61bf30 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000048, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000048, 8) | inferred |
| 18 | 0x61bf30 | (unique, 0x10000048, 8) = copy((const, 0x8544a4, 8)) | (unique, 0x10000048, 8) | (const, 0x8544a4, 8) | inferred |
| 19 | 0x61bf3c | (ram, 0x326f90, 8)((register, 0x4000, 4)) |  | (ram, 0x326f90, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x61bf3c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61bee4\n0x61bf3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61bee4 | 0x61bf3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61bee4\n0x61bf3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61bee4 | 0x61bf3f | 23 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x326f90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    FindTxdSlot_callee["FindTxdSlot"]
    Shutdown -->|"call"| FindTxdSlot_callee
    RemoveTxdSlot_callee["RemoveTxdSlot"]
    Shutdown -->|"call"| RemoveTxdSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CHud` | `0x329ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x61befc` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x61bf04` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x61bf0c` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x61bf14` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x61bf1c` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x61bf24` | No | Yes | Delete |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x61bf30` | No | Yes | FindTxdSlot |
| `RemoveTxdSlot` | `CTxdStore` | `0x326f90` | `0x61bf3c` | No | Yes | RemoveTxdSlot |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946000` | — | — | DATA | No | Yes |
| `0x329eac` | CHud::Shutdown | CHud | COMPUTED_CALL | Yes | Yes |
| `0x87a0e8` | — | — | INDIRECTION | No | Yes |
| `0x8d6a08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHud::Shutdown | CHud | WRITE | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

