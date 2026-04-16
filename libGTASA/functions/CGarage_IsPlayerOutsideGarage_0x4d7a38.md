# Function: `IsPlayerOutsideGarage`

> **Qualified Name:** `CGarage::IsPlayerOutsideGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7a38` |
| **Signature** | `bool IsPlayerOutsideGarage(CGarage * this, float Margin)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4d7a38` .. `0x4d7a93` |

## Function Metadata

**Comment:**

garages.cpp:2862
DWARF DIE: 587a46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsPlayerOutsideGarage(CGarage * this, float Margin)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d7a38
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool IsPlayerOutsideGarage(CGarage * this, float Margin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsEntityEntirelyOutside @ 0x4d7600 | CGarage
 * TYPE: float | float
 * TYPE: CGarage * | CGarage
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:2862
   DWARF DIE: 587a46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsPlayerOutsideGarage(CGarage * this, float Margin) */

bool __thiscall CGarage::IsPlayerOutsideGarage(CGarage *this,float Margin)

{
  bool bVar1;
  CVehicle *pCVar2;
  CPlayerPed *pEntity;
  
  pCVar2 = FindPlayerVehicle(-1,false);
  if (pCVar2 == (CVehicle *)0x0) {
    pEntity = FindPlayerPed(-1);
  }
  else {
    pEntity = (CPlayerPed *)FindPlayerVehicle(-1,false);
  }
  bVar1 = IsEntityEntirelyOutside(this,(CEntity *)pEntity,Margin);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7a58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x4d7a5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x4d7a5c` | **CBRANCH** | `` | `(ram, 0x4d7a70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4d7a68` | **CALL** | `(unique, 0x10000024, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4 | `0x4d7a68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 5 | `0x4d7a6c` | **BRANCH** | `` | `(ram, 0x4d7a78, 1)` | Unconditional jump to target address |
| 6 | `0x4d7a74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x4d7a78` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4d7a90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7600, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8), (...` | Direct function call |
| 9 | `0x4d7a90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x4d7a90` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 11 | `0x4d7a90` | **CAST** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Margin | (register, 0x5000, 4) | ? | — | 53 | 53 | 0 |
| this | (register, 0x4000, 8) | ? | — | 53 | 53 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 53 | 92 | 39 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 25 | 26 | 1 |
| pEntity | (register, 0x4000, 8) | ? | — | 100 | 169 | 69 |
| pEntity | (register, 0x4000, 8) | ? | — | 100 | 168 | 68 |
| pEntity | (register, 0x4000, 8) | ? | — | 57 | 100 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Margin | float | 1 |
| this | CGarage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | 0x4d7a78 | CAST@0x4d7a90 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 12

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d7a38 | — |
| block_1 | BlockNode | B1 | 0x4d7a70 | — |
| block_2 | BlockNode | B2 | 0x4d7a60 | — |
| block_3 | BlockNode | B3 | 0x4d7a78 | — |
| stmt_0 | StmtNode | call | 0x4d7a58 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x4d7a5c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4d7a5c | 2 |
| expr_5 | ExprNode | None (ram, 0x4d7a70, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4d7a68 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x4d7a68 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000024, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4d7a6c | 5 |
| expr_11 | ExprNode | None (ram, 0x4d7a78, 1) | — | — |
| stmt_12 | StmtNode | call | 0x4d7a74 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d7a78 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4d7a90 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x4d7600, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_18 | StmtNode | return | 0x4d7a90 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d7a90 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d7a90 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d7a58 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x4d7a5c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4d7a5c | if ((unique, 0x31600, 1)) goto (ram, 0x4d7a70, 1) |  | (ram, 0x4d7a70, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x4d7a68 | (unique, 0x10000024, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x10000024, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 4 | 0x4d7a68 | (register, 0x4000, 8) = cast((unique, 0x10000024, 8)) | (register, 0x4000, 8) | (unique, 0x10000024, 8) | inferred |
| 5 | 0x4d7a6c | branch((ram, 0x4d7a78, 1)) |  | (ram, 0x4d7a78, 1) | inferred |
| 6 | 0x4d7a74 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x4d7a78 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x4d7a90 | (register, 0x4000, 1) = (ram, 0x4d7600, 8)((register, 0x4000, 8), (unique, 0x1000002c, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x4d7600, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8),... | inferred |
| 9 | 0x4d7a90 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x4d7a90 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x4d7a90 | (unique, 0x1000002c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7a38\n0x4d7a5c"]
    BB1["Block 1\n0x4d7a70\n0x4d7a74"]
    BB2["Block 2\n0x4d7a60\n0x4d7a6c"]
    BB3["Block 3\n0x4d7a78\n0x4d7a90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7a38 | 0x4d7a5c | 0 | 2 |
| 1 | 0x4d7a70 | 0x4d7a74 | 1 | 1 |
| 2 | 0x4d7a60 | 0x4d7a6c | 1 | 1 |
| 3 | 0x4d7a78 | 0x4d7a90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7a38\n0x4d7a5f"]
    BB1["Block 1\n0x4d7a60\n0x4d7a6f"]
    BB2["Block 2\n0x4d7a70\n0x4d7a77"]
    BB3["Block 3\n0x4d7a78\n0x4d7a93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d7a38 | 0x4d7a5f | 10 |
| 1 | 0x4d7a60 | 0x4d7a6f | 4 |
| 2 | 0x4d7a70 | 0x4d7a77 | 2 |
| 3 | 0x4d7a78 | 0x4d7a93 | 7 |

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
| parameter | Margin | float |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x4d7600, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlayerOutsideGarage["IsPlayerOutsideGarage"]
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsPlayerOutsideGarage -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsPlayerOutsideGarage -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsPlayerOutsideGarage -->|"call"| FindPlayerPed_callee
    IsEntityEntirelyOutside_callee["IsEntityEntirelyOutside"]
    IsPlayerOutsideGarage -->|"call"| IsEntityEntirelyOutside_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4d7a58` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4d7a68` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4d7a74` | No | Yes | FindPlayerPed |
| `IsEntityEntirelyOutside` | `CGarage` | `0x4d7600` | `0x4d7a90` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871f78` | — | — | INDIRECTION | No | Yes |
| `0x8b5e48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGarage::IsPlayerOutsideGarage | CGarage | WRITE | Yes | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

