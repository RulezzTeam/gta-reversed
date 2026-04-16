# Function: `LoadSpecificDriverModelsForCar`

> **Qualified Name:** `CPopulation::LoadSpecificDriverModelsForCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0930` |
| **Signature** | `void LoadSpecificDriverModelsForCar(Int32 CarMI)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6d0930` .. `0x6d09ab` |

## Function Metadata

**Comment:**

Population.cpp:4458
DWARF DIE: e46b43
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d0930
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void LoadSpecificDriverModelsForCar(Int32 CarMI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDefaultCabDriverModel @ 0x328830 | CStreaming
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Population.cpp:4458
   DWARF DIE: e46b43
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::LoadSpecificDriverModelsForCar(Int32 CarMI)

{
  int32 index;
  
  switch(CarMI) {
  case 0x199:
    index = 0xff;
    break;
  default:
    return;
  case 0x1a4:
  case 0x1b6:
    index = CStreaming::GetDefaultCabDriverModel();
    break;
  case 0x1a7:
    index = 0x108;
    break;
  case 0x1ac:
    index = 0x47;
    break;
  case 0x1c0:
    index = 0x9b;
    break;
  case 0x1cf:
    CStreaming::RequestModel(0xf7,10);
    index = 0xf8;
    break;
  case 0x1e1:
    index = 0x17;
  }
  CStreaming::RequestModel(index,10);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d0954` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x6d0958` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328830, 8)` | Direct function call |
| 2 | `0x6d095c` | **BRANCH** | `` | `(ram, 0x6d09a0, 1)` | Unconditional jump to target address |
| 3 | `0x6d0960` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 4 | `0x6d0964` | **BRANCH** | `` | `(ram, 0x6d09a0, 1)` | Unconditional jump to target address |
| 5 | `0x6d096c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x6d0970` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x108, 4)` | Direct copy/assignment of a value |
| 7 | `0x6d0974` | **BRANCH** | `` | `(ram, 0x6d09a0, 1)` | Unconditional jump to target address |
| 8 | `0x6d0978` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| 9 | `0x6d097c` | **BRANCH** | `` | `(ram, 0x6d09a0, 1)` | Unconditional jump to target address |
| 10 | `0x6d0980` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9b, 4)` | Direct copy/assignment of a value |
| 11 | `0x6d0984` | **BRANCH** | `` | `(ram, 0x6d09a0, 1)` | Unconditional jump to target address |
| 12 | `0x6d0990` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0xf7, 4), (const, 0xa, 4)` | Direct function call |
| 13 | `0x6d0994` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xf8, 4)` | Direct copy/assignment of a value |
| 14 | `0x6d0998` | **BRANCH** | `` | `(ram, 0x6d09a0, 1)` | Unconditional jump to target address |
| 15 | `0x6d099c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 16 | `0x6d09a0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6d09a8` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0xa, 4)` | Direct function call |
| 18 | `0x6d09a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 63 | 181 | 118 |
| index | (register, 0x4000, 4) | ? | — | 181 | 187 | 6 |
| index | (register, 0x4000, 4) | ? | — | 181 | 186 | 5 |
| index | (register, 0x4000, 4) | ? | — | 181 | 185 | 4 |
| index | (register, 0x4000, 4) | ? | — | 76 | 181 | 105 |
| index | (register, 0x4000, 4) | ? | — | 181 | 184 | 3 |
| index | (register, 0x4000, 4) | ? | — | 181 | 183 | 2 |
| index | (register, 0x4000, 4) | ? | — | 181 | 182 | 1 |
| CarMI | (register, 0x4000, 4) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarMI | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (register, 0x4000, 4) | 0x6d09a0 | CALL@0x6d09a8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 17

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d0930 | — |
| block_1 | BlockNode | B1 | 0x6d099c | — |
| block_2 | BlockNode | B2 | 0x6d0988 | — |
| block_3 | BlockNode | B3 | 0x6d0980 | — |
| block_4 | BlockNode | B4 | 0x6d0978 | — |
| block_5 | BlockNode | B5 | 0x6d0970 | — |
| block_6 | BlockNode | B6 | 0x6d0958 | — |
| block_7 | BlockNode | B7 | 0x6d0968 | — |
| block_8 | BlockNode | B8 | 0x6d0960 | — |
| block_9 | BlockNode | B9 | 0x6d09a0 | — |
| stmt_0 | StmtNode | branch | 0x6d0954 | 0 |
| expr_1 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x6d0958 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x328830, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6d095c | 2 |
| expr_5 | ExprNode | None (ram, 0x6d09a0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d0960 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (const, 0xff, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d0964 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d09a0, 1) | — | — |
| stmt_10 | StmtNode | return | 0x6d096c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d0970 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0x108, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6d0974 | 7 |
| expr_15 | ExprNode | None (ram, 0x6d09a0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d0978 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x47, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6d097c | 9 |
| expr_19 | ExprNode | None (ram, 0x6d09a0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d0980 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x9b, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6d0984 | 11 |
| expr_23 | ExprNode | None (ram, 0x6d09a0, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6d0990 | 12 |
| expr_25 | ExprNode | None (ram, 0x322000, 8), (const, 0xf7, 4), (const, 0xa, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d0994 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0xf8, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6d0998 | 14 |
| expr_29 | ExprNode | None (ram, 0x6d09a0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d099c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x17, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d09a0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_34 | StmtNode | call | 0x6d09a8 | 17 |
| expr_35 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_36 | StmtNode | return | 0x6d09a8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d0954 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 1 | 0x6d0958 | (register, 0x4000, 4) = (ram, 0x328830, 8)() | (register, 0x4000, 4) | (ram, 0x328830, 8) | inferred |
| 2 | 0x6d095c | branch((ram, 0x6d09a0, 1)) |  | (ram, 0x6d09a0, 1) | inferred |
| 3 | 0x6d0960 | (register, 0x4000, 4) = copy((const, 0xff, 4)) | (register, 0x4000, 4) | (const, 0xff, 4) | inferred |
| 4 | 0x6d0964 | branch((ram, 0x6d09a0, 1)) |  | (ram, 0x6d09a0, 1) | inferred |
| 5 | 0x6d096c | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x6d0970 | (register, 0x4000, 4) = copy((const, 0x108, 4)) | (register, 0x4000, 4) | (const, 0x108, 4) | inferred |
| 7 | 0x6d0974 | branch((ram, 0x6d09a0, 1)) |  | (ram, 0x6d09a0, 1) | inferred |
| 8 | 0x6d0978 | (register, 0x4000, 4) = copy((const, 0x47, 4)) | (register, 0x4000, 4) | (const, 0x47, 4) | inferred |
| 9 | 0x6d097c | branch((ram, 0x6d09a0, 1)) |  | (ram, 0x6d09a0, 1) | inferred |
| 10 | 0x6d0980 | (register, 0x4000, 4) = copy((const, 0x9b, 4)) | (register, 0x4000, 4) | (const, 0x9b, 4) | inferred |
| 11 | 0x6d0984 | branch((ram, 0x6d09a0, 1)) |  | (ram, 0x6d09a0, 1) | inferred |
| 12 | 0x6d0990 | (ram, 0x322000, 8)((const, 0xf7, 4), (const, 0xa, 4)) |  | (ram, 0x322000, 8), (const, 0xf7, 4), (const, 0xa, 4) | inferred |
| 13 | 0x6d0994 | (register, 0x4000, 4) = copy((const, 0xf8, 4)) | (register, 0x4000, 4) | (const, 0xf8, 4) | inferred |
| 14 | 0x6d0998 | branch((ram, 0x6d09a0, 1)) |  | (ram, 0x6d09a0, 1) | inferred |
| 15 | 0x6d099c | (register, 0x4000, 4) = copy((const, 0x17, 4)) | (register, 0x4000, 4) | (const, 0x17, 4) | inferred |
| 16 | 0x6d09a0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 17 | 0x6d09a8 | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0xa, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 18 | 0x6d09a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0930\n0x6d0954"]
    BB1["Block 1\n0x6d099c\n0x6d099c"]
    BB2["Block 2\n0x6d0988\n0x6d0998"]
    BB3["Block 3\n0x6d0980\n0x6d0984"]
    BB4["Block 4\n0x6d0978\n0x6d097c"]
    BB5["Block 5\n0x6d0970\n0x6d0974"]
    BB6["Block 6\n0x6d0958\n0x6d095c"]
    BB7["Block 7\n0x6d0968\n0x6d096c"]
    BB8["Block 8\n0x6d0960\n0x6d0964"]
    BB9["Block 9\n0x6d09a0\n0x6d09a8"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0930 | 0x6d0954 | 0 | 8 |
| 1 | 0x6d099c | 0x6d099c | 1 | 1 |
| 2 | 0x6d0988 | 0x6d0998 | 1 | 1 |
| 3 | 0x6d0980 | 0x6d0984 | 1 | 1 |
| 4 | 0x6d0978 | 0x6d097c | 1 | 1 |
| 5 | 0x6d0970 | 0x6d0974 | 1 | 1 |
| 6 | 0x6d0958 | 0x6d095c | 1 | 1 |
| 7 | 0x6d0968 | 0x6d096c | 1 | 0 |
| 8 | 0x6d0960 | 0x6d0964 | 1 | 1 |
| 9 | 0x6d09a0 | 0x6d09a8 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0930\n0x6d0943"]
    BB1["Block 1\n0x6d0944\n0x6d0953"]
    BB2["Block 2\n0x6d0954\n0x6d0957"]
    BB3["Block 3\n0x6d0958\n0x6d095f"]
    BB4["Block 4\n0x6d0960\n0x6d0967"]
    BB5["Block 5\n0x6d0968\n0x6d096f"]
    BB6["Block 6\n0x6d0970\n0x6d0977"]
    BB7["Block 7\n0x6d0978\n0x6d097f"]
    BB8["Block 8\n0x6d0980\n0x6d0987"]
    BB9["Block 9\n0x6d0988\n0x6d099b"]
    BB10["Block 10\n0x6d099c\n0x6d099f"]
    BB11["Block 11\n0x6d09a0\n0x6d09ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d0930 | 0x6d0943 | 5 |
| 1 | 0x6d0944 | 0x6d0953 | 4 |
| 2 | 0x6d0954 | 0x6d0957 | 1 |
| 3 | 0x6d0958 | 0x6d095f | 2 |
| 4 | 0x6d0960 | 0x6d0967 | 2 |
| 5 | 0x6d0968 | 0x6d096f | 2 |
| 6 | 0x6d0970 | 0x6d0977 | 2 |
| 7 | 0x6d0978 | 0x6d097f | 2 |
| 8 | 0x6d0980 | 0x6d0987 | 2 |
| 9 | 0x6d0988 | 0x6d099b | 5 |
| 10 | 0x6d099c | 0x6d099f | 1 |
| 11 | 0x6d09a0 | 0x6d09ab | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 8, 7, 6, 5, 4, 3, 2, 1 | out_edges=8 |
| indirect_branch | 0 | 0x6d0954 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarMI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328830, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSpecificDriverModelsForCar["LoadSpecificDriverModelsForCar"]
    LoadSpecificDriverModelsForCar_caller["LoadSpecificDriverModelsForCar"]
    LoadSpecificDriverModelsForCar_caller --> LoadSpecificDriverModelsForCar
    GetDefaultCabDriverModel_callee["GetDefaultCabDriverModel"]
    LoadSpecificDriverModelsForCar -->|"call"| GetDefaultCabDriverModel_callee
    RequestModel_callee["RequestModel"]
    LoadSpecificDriverModelsForCar -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    LoadSpecificDriverModelsForCar -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadSpecificDriverModelsForCar` | `CPopulation` | `0x325bc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDefaultCabDriverModel` | `CStreaming` | `0x328830` | `0x6d0958` | No | Yes | GetDefaultCabDriverModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6d0990` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6d09a8` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943e90` | — | — | DATA | No | Yes |
| `0x325bcc` | CPopulation::LoadSpecificDriverModelsForCar | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e500` | — | — | INDIRECTION | No | Yes |
| `0x8e8c60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPopulation::LoadSpecificDriverModelsForCar | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

