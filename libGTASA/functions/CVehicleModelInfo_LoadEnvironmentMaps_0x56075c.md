# Function: `LoadEnvironmentMaps`

> **Qualified Name:** `CVehicleModelInfo::LoadEnvironmentMaps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56075c` |
| **Signature** | `void LoadEnvironmentMaps(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x56075c` .. `0x5607bf` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2575
DWARF DIE: 81b9bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56075c
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void LoadEnvironmentMaps(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* VehicleModelInfo.cpp:2575
   DWARF DIE: 81b9bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleModelInfo::LoadEnvironmentMaps(void)

{
  int32 index;
  
                    /* Unresolved local var: int32 particleTxdId@[???]
                       Unresolved local var: char *[6] environmentMapNames@[???] */
  index = CTxdStore::FindTxdSlot("particle");
  CTxdStore::PushCurrentTxd();
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
  if (gpWhiteTexture == (RwTexture *)0x0) {
    gpWhiteTexture = RwTextureRead((RwChar *)"white",(RwChar *)0x0);
    *(undefined1 *)&gpWhiteTexture->filterAddressing = 2;
  }
  CTxdStore::PopCurrentTxd();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560770` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000036, 8)` | Direct function call |
| 1 | `0x560770` | **INDIRECT** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x560770` | **COPY** | `(unique, 0x10000036, 8)` | `(const, 0x845969, 8)` | Direct copy/assignment of a value |
| 3 | `0x560778` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 4 | `0x560778` | **INDIRECT** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x560784` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 6 | `0x560784` | **INDIRECT** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x560794` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xc8db38, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x560794` | **CBRANCH** | `` | `(ram, 0x5607b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5607a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000046, 8), (const, 0x0, 8)` | Direct function call |
| 10 | `0x5607a4` | **INDIRECT** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5607a4` | **COPY** | `(unique, 0x1000002e, 8)` | `(const, 0x83e2c0, 8)` | Direct copy/assignment of a value |
| 12 | `0x5607a4` | **CAST** | `(unique, 0x10000046, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 13 | `0x5607b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x2, 1)` | Store value to memory address |
| 14 | `0x5607b0` | **INDIRECT** | `(ram, 0xc8db38, 8)` | `(register, 0x4000, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5607b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5607b0` | **CAST** | `(unique, 0x1000004e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 17 | `0x5607b4` | **MULTIEQUAL** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (ram, 0xc8db38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5607bc` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 19 | `0x5607bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x5607bc` | **INDIRECT** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5607bc` | **COPY** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 25 | 32 | 7 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56075c | — |
| block_1 | BlockNode | B1 | 0x560798 | — |
| block_2 | BlockNode | B2 | 0x5607b4 | — |
| stmt_0 | StmtNode | call | 0x560770 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000036, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x560770 | 1 |
| expr_3 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x560770 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (const, 0x845969, 8) | — | — |
| stmt_6 | StmtNode | call | 0x560778 | 3 |
| expr_7 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x560778 | 4 |
| expr_9 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | call | 0x560784 | 5 |
| expr_11 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x560784 | 6 |
| expr_13 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x560794 | 7 |
| expr_15 | ExprNode | (unique, 0x31400, 1) (ram, 0xc8db38, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x560794 | 8 |
| expr_17 | ExprNode | None (ram, 0x5607b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_18 | StmtNode | call | 0x5607a4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000046, 8), (const, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x5607a4 | 10 |
| expr_21 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5607a4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002e, 8) (const, 0x83e2c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5607a4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_26 | StmtNode | store | 0x5607b0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x2, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5607b0 | 14 |
| expr_29 | ExprNode | (ram, 0xc8db38, 8) (register, 0x4000, 8), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5607b0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5607b0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004e, 8) (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5607b4 | 17 |
| expr_35 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (ram, 0xc8db38, 8) | — | — |
| stmt_36 | StmtNode | call | 0x5607bc | 18 |
| expr_37 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_38 | StmtNode | return | 0x5607bc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5607bc | 20 |
| expr_41 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5607bc | 21 |
| expr_43 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560770 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000036, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000036, 8) | inferred |
| 1 | 0x560770 | (ram, 0xc8db38, 8) = indirect((ram, 0xc8db38, 8), (const, 0x19, 4)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (const, 0x19, 4) | inferred |
| 2 | 0x560770 | (unique, 0x10000036, 8) = copy((const, 0x845969, 8)) | (unique, 0x10000036, 8) | (const, 0x845969, 8) | inferred |
| 3 | 0x560778 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 4 | 0x560778 | (ram, 0xc8db38, 8) = indirect((ram, 0xc8db38, 8), (const, 0x1c, 4)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (const, 0x1c, 4) | inferred |
| 5 | 0x560784 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 6 | 0x560784 | (ram, 0xc8db38, 8) = indirect((ram, 0xc8db38, 8), (const, 0x20, 4)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (const, 0x20, 4) | inferred |
| 7 | 0x560794 | (unique, 0x31400, 1) = int_equal((ram, 0xc8db38, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xc8db38, 8), (const, 0x0, 8) | inferred |
| 8 | 0x560794 | if ((unique, 0x31400, 1)) goto (ram, 0x5607b4, 1) |  | (ram, 0x5607b4, 1), (unique, 0x31400, 1) | inferred |
| 9 | 0x5607a4 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000046, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5607a4 | (ram, 0xc8db38, 8) = indirect((ram, 0xc8db38, 8), (const, 0x32, 4)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (const, 0x32, 4) | inferred |
| 11 | 0x5607a4 | (unique, 0x1000002e, 8) = copy((const, 0x83e2c0, 8)) | (unique, 0x1000002e, 8) | (const, 0x83e2c0, 8) | inferred |
| 12 | 0x5607a4 | (unique, 0x10000046, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x10000046, 8) | (unique, 0x1000002e, 8) | inferred |
| 13 | 0x5607b0 | *((unique, 0x1000004e, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x2, 1) | exact |
| 14 | 0x5607b0 | (ram, 0xc8db38, 8) = indirect((register, 0x4000, 8), (const, 0x38, 4)) | (ram, 0xc8db38, 8) | (register, 0x4000, 8), (const, 0x38, 4) | inferred |
| 15 | 0x5607b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 16 | 0x5607b0 | (unique, 0x1000004e, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000004e, 8) | (unique, 0xbc00, 8) | inferred |
| 17 | 0x5607b4 | (ram, 0xc8db38, 8) = phi((ram, 0xc8db38, 8), (ram, 0xc8db38, 8)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (ram, 0xc8db38, 8) | inferred |
| 18 | 0x5607bc | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 19 | 0x5607bc | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x5607bc | (ram, 0xc8db38, 8) = indirect((ram, 0xc8db38, 8), (const, 0x42, 4)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (const, 0x42, 4) | inferred |
| 21 | 0x5607bc | (ram, 0xc8db38, 8) = copy((ram, 0xc8db38, 8)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56075c\n0x560794"]
    BB1["Block 1\n0x560798\n0x5607b0"]
    BB2["Block 2\n0x5607b4\n0x5607bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56075c | 0x560794 | 0 | 2 |
| 1 | 0x560798 | 0x5607b0 | 1 | 1 |
| 2 | 0x5607b4 | 0x5607bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56075c\n0x560797"]
    BB1["Block 1\n0x560798\n0x5607b3"]
    BB2["Block 2\n0x5607b4\n0x5607bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56075c | 0x560797 | 15 |
| 1 | 0x560798 | 0x5607b3 | 7 |
| 2 | 0x5607b4 | 0x5607bf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0x1000004e, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadEnvironmentMaps["LoadEnvironmentMaps"]
    LoadEnvironmentMaps_caller["LoadEnvironmentMaps"]
    LoadEnvironmentMaps_caller --> LoadEnvironmentMaps
    FindTxdSlot_callee["FindTxdSlot"]
    LoadEnvironmentMaps -->|"call"| FindTxdSlot_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    LoadEnvironmentMaps -->|"call"| PushCurrentTxd_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    LoadEnvironmentMaps -->|"call"| SetCurrentTxd_callee
    RwTextureRead_callee["RwTextureRead"]
    LoadEnvironmentMaps -->|"call"| RwTextureRead_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    LoadEnvironmentMaps -->|"call"| PopCurrentTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadEnvironmentMaps` | `CVehicleModelInfo` | `0x32c160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x560770` | No | Yes | FindTxdSlot |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x560778` | No | Yes | PushCurrentTxd |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x560784` | No | Yes | SetCurrentTxd |
| `RwTextureRead` | `—` | `0x318f90` | `0x5607a4` | No | Yes | RwTextureRead |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x5607bc` | No | Yes | PopCurrentTxd |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947160` | — | — | DATA | No | Yes |
| `0x32c16c` | CVehicleModelInfo::LoadEnvironmentMaps | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875ad8` | — | — | INDIRECTION | No | Yes |
| `0x8c4928` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::LoadEnvironmentMaps | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
