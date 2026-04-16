# Function: `Update`

> **Qualified Name:** `CTimeCycle::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x602adc` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x602adc` .. `0x602b0b` |

## Function Metadata

**Comment:**

TimeCycle.cpp:486
DWARF DIE: aabf72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x602adc
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcColoursForPoint @ 0x602b0c | CTimeCycle
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TimeCycle.cpp:486
   DWARF DIE: aabf72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTimeCycle::Update(void)

{
  RwV3d *pRVar1;
  
                    /* Unresolved local var: CVector CamPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pRVar1 = (RwV3d *)&TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  CalcColoursForPoint((CVector)*pRVar1,&m_CurrentColours);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x602aec` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x602aec` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x602aec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000046, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x602af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x602af4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x602af8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x602af8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000066, 8), (unique, 0x1000006e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x602af8` | **COPY** | `(unique, 0x10000066, 8)` | `(unique, 0x10000076, 8)` | Direct copy/assignment of a value |
| 8 | `0x602af8` | **COPY** | `(unique, 0x1000006e, 8)` | `(unique, 0x1000007e, 8)` | Direct copy/assignment of a value |
| 9 | `0x602af8` | **CAST** | `(unique, 0x10000076, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x602af8` | **CAST** | `(unique, 0x1000007e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x602b00` | **LOAD** | `(unique, 0x10000029, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 12 | `0x602b08` | **CALL** | `` | `(ram, 0x602b0c, 8), (unique, 0x10000086, 12), (unique, 0x1000003e, 8)` | Direct function call |
| 13 | `0x602b08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x602b08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x602b08` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 16 | `0x602b08` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xcd75c8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x602b08` | **CAST** | `(unique, 0x10000086, 12)` | `(unique, 0x10000029, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 64 | 94 | 30 |
| pRVar1 | (unique, 0x10000066, 8) | ? | — | 64 | 104 | 40 |
| pRVar1 | (unique, 0x1000006e, 8) | ? | — | 64 | 105 | 41 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x602af8 | LOAD@0x602b00 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x602adc | — |
| block_1 | BlockNode | B1 | 0x602af8 | — |
| block_2 | BlockNode | B2 | 0x602af8 | — |
| stmt_0 | StmtNode | assignment | 0x602aec | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x602aec | 1 |
| expr_3 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x602aec | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000046, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x602af0 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x602af4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x602af8 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x602af8 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000066, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x602af8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000076, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x602af8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x602af8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000076, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x602af8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x602b00 | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | call | 0x602b08 | 12 |
| expr_25 | ExprNode | None (ram, 0x602b0c, 8), (unique, 0x10000086, 12), (unique, 0x1000003e, 8) | — | — |
| stmt_26 | StmtNode | return | 0x602b08 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x602b08 | 14 |
| expr_29 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x602b08 | 15 |
| expr_31 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x602b08 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xcd75c8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x602b08 | 17 |
| expr_35 | ExprNode | (unique, 0x10000086, 12) (unique, 0x10000029, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x602aec | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 1 | 0x602aec | (unique, 0x10000046, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 2 | 0x602aec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000046, 8), (const, 0x8, 8) | inferred |
| 3 | 0x602af0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 4 | 0x602af4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x602af8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x602af8 | (unique, 0x3b500, 8) = phi((unique, 0x10000066, 8), (unique, 0x1000006e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000066, 8), (unique, 0x1000006e, 8) | inferred |
| 7 | 0x602af8 | (unique, 0x10000066, 8) = copy((unique, 0x10000076, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000076, 8) | inferred |
| 8 | 0x602af8 | (unique, 0x1000006e, 8) = copy((unique, 0x1000007e, 8)) | (unique, 0x1000006e, 8) | (unique, 0x1000007e, 8) | inferred |
| 9 | 0x602af8 | (unique, 0x10000076, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000076, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x602af8 | (unique, 0x1000007e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000007e, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x602b00 | (unique, 0x10000029, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000029, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 12 | 0x602b08 | (ram, 0x602b0c, 8)((unique, 0x10000086, 12), (unique, 0x1000003e, 8)) |  | (ram, 0x602b0c, 8), (unique, 0x10000086, 12), (unique, 0x1000003e, 8) | inferred |
| 13 | 0x602b08 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x602b08 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x36, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x36, 4) | inferred |
| 15 | 0x602b08 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 16 | 0x602b08 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xcd75c8, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xcd75c8, 8) | inferred |
| 17 | 0x602b08 | (unique, 0x10000086, 12) = cast((unique, 0x10000029, 12)) | (unique, 0x10000086, 12) | (unique, 0x10000029, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x602adc\n0x602af8"]
    BB1["Block 1\n0x602af8\n0x602af8"]
    BB2["Block 2\n0x602af8\n0x602b08"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x602adc | 0x602af8 | 0 | 2 |
| 1 | 0x602af8 | 0x602af8 | 1 | 1 |
| 2 | 0x602af8 | 0x602b08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x602adc\n0x602b0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x602adc | 0x602b0b | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x602b0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    CalcColoursForPoint_callee["CalcColoursForPoint"]
    Update -->|"call"| CalcColoursForPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CTimeCycle` | `0x32a400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcColoursForPoint` | `CTimeCycle` | `0x602b0c` | `0x602b08` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9462b0` | — | — | DATA | No | Yes |
| `0x32a40c` | CTimeCycle::Update | CTimeCycle | COMPUTED_CALL | Yes | Yes |
| `0x879918` | — | — | INDIRECTION | No | Yes |
| `0x8d45a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTimeCycle::Update | CTimeCycle | DATA | Yes | Yes |

## Class Context: `CTimeCycle`

```mermaid
classDiagram
    class CTimeCycle {
        undefined ?
        GetAmbientBlue_BeforeBrightness()
        GetAmbientBlue_Obj()
        GetAmbientBlue()
        StartExtraColour()
        FindFarClipForCoors()
    }
    note "No inheritance relations found"
```

