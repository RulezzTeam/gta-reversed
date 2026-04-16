# Function: `GettPoolVehicleRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675cd8` |
| **Signature** | `int GettPoolVehicleRef(CVehicle * veh)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x675cd8` .. `0x675ce7` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:166
DWARF DIE: cdcb6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675cd8
 * Signature: int GettPoolVehicleRef(CVehicle * veh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVehicleRef @ 0x3226f0 | CPools
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:166
   DWARF DIE: cdcb6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int GettPoolVehicleRef(CVehicle *veh)

{
  int32 iVar1;
  
  if (veh != (CVehicle *)0x0) {
    iVar1 = CPools::GetVehicleRef(veh);
    return iVar1;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675cd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x675cd8` | **CBRANCH** | `` | `(ram, 0x675ce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x675cdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3226f0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x675cdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x675cdc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 5 | `0x675ce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x675ce4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 2 | 11 | 9 |
| veh | (register, 0x4000, 8) | ? | — | 0 | 2 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| veh | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675cd8 | — |
| block_1 | BlockNode | B1 | 0x675ce0 | — |
| block_2 | BlockNode | B2 | 0x675cdc | — |
| stmt_0 | StmtNode | assignment | 0x675cd8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x675cd8 | 1 |
| expr_3 | ExprNode | None (ram, 0x675ce0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x675cdc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x3226f0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x675cdc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x675cdc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | return | 0x675ce4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x675ce4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675cd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x675cd8 | if ((unique, 0x31600, 1)) goto (ram, 0x675ce0, 1) |  | (ram, 0x675ce0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x675cdc | (register, 0x4000, 4) = (ram, 0x3226f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3226f0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x675cdc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x675cdc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x675ce4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x675ce4 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x675cd8\n0x675cd8"]
    BB1["Block 1\n0x675ce0\n0x675ce4"]
    BB2["Block 2\n0x675cdc\n0x675cdc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675cd8 | 0x675cd8 | 0 | 2 |
| 1 | 0x675ce0 | 0x675ce4 | 1 | 0 |
| 2 | 0x675cdc | 0x675cdc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x675cd8\n0x675cdb"]
    BB1["Block 1\n0x675cdc\n0x675cdf"]
    BB2["Block 2\n0x675ce0\n0x675ce7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675cd8 | 0x675cdb | 1 |
| 1 | 0x675cdc | 0x675cdf | 1 |
| 2 | 0x675ce0 | 0x675ce7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | veh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GettPoolVehicleRef["GettPoolVehicleRef"]
    GettPoolVehicleRef_caller["GettPoolVehicleRef"]
    GettPoolVehicleRef_caller --> GettPoolVehicleRef
    GetVehicleRef_callee["GetVehicleRef"]
    GettPoolVehicleRef -->|"call"| GetVehicleRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GettPoolVehicleRef` | `—` | `0x3259a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVehicleRef` | `CPools` | `0x3226f0` | `0x675cdc` | No | Yes | GetVehicleRef |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d80` | — | — | DATA | No | Yes |
| `0x3259ac` | GettPoolVehicleRef | — | COMPUTED_CALL | Yes | Yes |
| `0x87bf38` | — | — | INDIRECTION | No | Yes |
| `0x8def10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x675ce0` | GettPoolVehicleRef | GettPoolVehicleRef | — | CONDITIONAL_JUMP | No | Yes |
