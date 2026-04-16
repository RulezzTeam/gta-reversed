# Function: `IsPlayerEntirelyInsideGarage`

> **Qualified Name:** `CGarage::IsPlayerEntirelyInsideGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8fa4` |
| **Signature** | `bool IsPlayerEntirelyInsideGarage(CGarage * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4d8fa4` .. `0x4d8ff3` |

## Function Metadata

**Comment:**

garages.cpp:2881
DWARF DIE: 588c28
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsPlayerEntirelyInsideGarage(CGarage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d8fa4
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool IsPlayerEntirelyInsideGarage(CGarage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsEntityEntirelyInside3D @ 0x4d7438 | CGarage
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CGarage * | CGarage
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:2881
   DWARF DIE: 588c28
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsPlayerEntirelyInsideGarage(CGarage * this) */

bool __thiscall CGarage::IsPlayerEntirelyInsideGarage(CGarage *this)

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
  bVar1 = IsEntityEntirelyInside3D(this,(CEntity *)pEntity,0.0);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8fbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x4d8fc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x4d8fc0` | **CBRANCH** | `` | `(ram, 0x4d8fd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4d8fcc` | **CALL** | `(unique, 0x10000024, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4 | `0x4d8fcc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 5 | `0x4d8fd0` | **BRANCH** | `` | `(ram, 0x4d8fdc, 1)` | Unconditional jump to target address |
| 6 | `0x4d8fd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x4d8fdc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4d8ff0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7438, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8), (...` | Direct function call |
| 9 | `0x4d8ff0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x4d8ff0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 11 | `0x4d8ff0` | **CAST** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| pEntity | (register, 0x4000, 8) | ? | — | 90 | 142 | 52 |
| pEntity | (register, 0x4000, 8) | ? | — | 90 | 141 | 51 |
| pEntity | (register, 0x4000, 8) | ? | — | 51 | 90 | 39 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 82 | 35 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 21 | 22 | 1 |
| this | (register, 0x4000, 8) | ? | — | 47 | 47 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | 0x4d8fdc | CAST@0x4d8ff0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d8fa4 | — |
| block_1 | BlockNode | B1 | 0x4d8fd4 | — |
| block_2 | BlockNode | B2 | 0x4d8fc4 | — |
| block_3 | BlockNode | B3 | 0x4d8fdc | — |
| stmt_0 | StmtNode | call | 0x4d8fbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x4d8fc0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4d8fc0 | 2 |
| expr_5 | ExprNode | None (ram, 0x4d8fd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4d8fcc | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x4d8fcc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000024, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4d8fd0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4d8fdc, 1) | — | — |
| stmt_12 | StmtNode | call | 0x4d8fd8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d8fdc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4d8ff0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x4d7438, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_18 | StmtNode | return | 0x4d8ff0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d8ff0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d8ff0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d8fbc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x4d8fc0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4d8fc0 | if ((unique, 0x31600, 1)) goto (ram, 0x4d8fd4, 1) |  | (ram, 0x4d8fd4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x4d8fcc | (unique, 0x10000024, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x10000024, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 4 | 0x4d8fcc | (register, 0x4000, 8) = cast((unique, 0x10000024, 8)) | (register, 0x4000, 8) | (unique, 0x10000024, 8) | inferred |
| 5 | 0x4d8fd0 | branch((ram, 0x4d8fdc, 1)) |  | (ram, 0x4d8fdc, 1) | inferred |
| 6 | 0x4d8fd8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x4d8fdc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x4d8ff0 | (register, 0x4000, 1) = (ram, 0x4d7438, 8)((register, 0x4000, 8), (unique, 0x1000002c, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x4d7438, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8),... | inferred |
| 9 | 0x4d8ff0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x4d8ff0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x4d8ff0 | (unique, 0x1000002c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8fa4\n0x4d8fc0"]
    BB1["Block 1\n0x4d8fd4\n0x4d8fd8"]
    BB2["Block 2\n0x4d8fc4\n0x4d8fd0"]
    BB3["Block 3\n0x4d8fdc\n0x4d8ff0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8fa4 | 0x4d8fc0 | 0 | 2 |
| 1 | 0x4d8fd4 | 0x4d8fd8 | 1 | 1 |
| 2 | 0x4d8fc4 | 0x4d8fd0 | 1 | 1 |
| 3 | 0x4d8fdc | 0x4d8ff0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8fa4\n0x4d8fc3"]
    BB1["Block 1\n0x4d8fc4\n0x4d8fd3"]
    BB2["Block 2\n0x4d8fd4\n0x4d8fdb"]
    BB3["Block 3\n0x4d8fdc\n0x4d8ff3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d8fa4 | 0x4d8fc3 | 8 |
| 1 | 0x4d8fc4 | 0x4d8fd3 | 4 |
| 2 | 0x4d8fd4 | 0x4d8fdb | 2 |
| 3 | 0x4d8fdc | 0x4d8ff3 | 6 |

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
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x4d7438, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlayerEntirelyInsideGarage["IsPlayerEntirelyInsideGarage"]
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsPlayerEntirelyInsideGarage -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsPlayerEntirelyInsideGarage -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsPlayerEntirelyInsideGarage -->|"call"| FindPlayerPed_callee
    IsEntityEntirelyInside3D_callee["IsEntityEntirelyInside3D"]
    IsPlayerEntirelyInsideGarage -->|"call"| IsEntityEntirelyInside3D_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4d8fbc` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4d8fcc` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4d8fd8` | No | Yes | FindPlayerPed |
| `IsEntityEntirelyInside3D` | `CGarage` | `0x4d7438` | `0x4d8ff0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872018` | — | — | INDIRECTION | No | Yes |
| `0x8b6118` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGarage::IsPlayerEntirelyInsideGarage | CGarage | WRITE | Yes | Yes |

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

