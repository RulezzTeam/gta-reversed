# Function: `SetTargetPlayer`

> **Qualified Name:** `CIdleCam::SetTargetPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1a5c` |
| **Signature** | `void SetTargetPlayer(CIdleCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CIdleCam` |
| **Class** | `CIdleCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5b1a5c` .. `0x5b1a93` |

## Function Metadata

**Comment:**

Camera.cpp:3192
DWARF DIE: 97c839
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTargetPlayer(CIdleCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1a5c
 * Qualified namespace: CIdleCam
 * Class / struct (namespace): CIdleCam
 * Signature: void SetTargetPlayer(CIdleCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetTarget @ 0x5b1efc | CIdleCam
 * TYPE: CIdleCam * | CIdleCam
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:3192
   DWARF DIE: 97c839
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTargetPlayer(CIdleCam * this) */

void __thiscall CIdleCam::SetTargetPlayer(CIdleCam *this)

{
  CPlayerPed *pEntity;
  
                    /* Unresolved local var: CEntity * pPlayer@[???]
                       Unresolved local var: float time@[???] */
  pEntity = FindPlayerPed(-1);
  SetTarget(this,(CEntity *)pEntity);
  this->bForceAZoomOut = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1a70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x5b1a7c` | **CALL** | `` | `(ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x1000001a, 8)` | Direct function call |
| 2 | `0x5b1a7c` | **CAST** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x5b1a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 4 | `0x5b1a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b1a90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 23 | 70 | 47 |
| pEntity | (register, 0x4000, 8) | ? | — | 19 | 71 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CIdleCam * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1a5c | — |
| stmt_0 | StmtNode | call | 0x5b1a70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | call | 0x5b1a7c | 1 |
| expr_3 | ExprNode | None (ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b1a7c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5b1a84 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b1a84 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_10 | StmtNode | return | 0x5b1a90 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b1a70 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x5b1a7c | (ram, 0x5b1efc, 8)((register, 0x4000, 8), (unique, 0x1000001a, 8)) |  | (ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x1000001a, 8) | inferred |
| 2 | 0x5b1a7c | (unique, 0x1000001a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x5b1a84 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 4 | 0x5b1a84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 5 | 0x5b1a90 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1a5c\n0x5b1a90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1a5c | 0x5b1a90 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1a5c\n0x5b1a93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1a5c | 0x5b1a93 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CIdleCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x5b1efc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTargetPlayer["SetTargetPlayer"]
    FindPlayerPed_callee["FindPlayerPed"]
    SetTargetPlayer -->|"call"| FindPlayerPed_callee
    SetTarget_callee["SetTarget"]
    SetTargetPlayer -->|"call"| SetTarget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b1a70` | No | Yes | FindPlayerPed |
| `SetTarget` | `CIdleCam` | `0x5b1efc` | `0x5b1a7c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877ad8` | — | — | INDIRECTION | No | Yes |
| `0x8ccbd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CIdleCam::SetTargetPlayer | CIdleCam | WRITE | Yes | Yes |

## Class Context: `CIdleCam`

```mermaid
classDiagram
    class CIdleCam {
        CEntity * pTarget
        CVector positionToSlerpFrom
        float timeSlerpStarted
        float slerpDuration
        CVector lastIdlePos
        IdleCamGeneralProcess()
        Reset()
        IsItTimeForIdleCam()
        Init()
        Process()
    }
    note "No inheritance relations found"
```

