# Function: `Init`

> **Qualified Name:** `CUserDisplay::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604c80` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CUserDisplay` |
| **Class** | `CUserDisplay` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x604c80` .. `0x604cb7` |

## Function Metadata

**Comment:**

user.cpp:281
DWARF DIE: ab5ca7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604c80
 * Qualified namespace: CUserDisplay
 * Class / struct (namespace): CUserDisplay
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x319ba0 | COnscreenTimer
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* user.cpp:281
   DWARF DIE: ab5ca7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CUserDisplay::Init(void)

{
                    /* Begin: inline void Init(CPlaceName * this) */
  PlaceName.pNavZone = (CZone *)0x0;
  PlaceName.Timer = 0;
  COnscreenTimer::Init(&OnscnTimer);
                    /* Begin: inline void Init(CCurrentVehicle * this) */
  CurrentVehicle.pCurrentVehicle = (CVehicle *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604c94` | **COPY** | `(ram, 0xcdc5c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x604c98` | **COPY** | `(ram, 0xcdc5c8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2 | `0x604ca0` | **CALL** | `` | `(ram, 0x319ba0, 8), (unique, 0x10000009, 8)` | Direct function call |
| 3 | `0x604ca0` | **INDIRECT** | `(ram, 0xcdc5c0, 8)` | `(ram, 0xcdc5c0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x604ca0` | **INDIRECT** | `(ram, 0xcdc5c8, 2)` | `(ram, 0xcdc5c8, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x604ca0` | **INDIRECT** | `(ram, 0xcdc728, 8)` | `(ram, 0xcdc728, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x604ca0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x604cac` | **COPY** | `(ram, 0xcdc728, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x604cb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x604cb4` | **COPY** | `(ram, 0xcdc5c0, 8)` | `(ram, 0xcdc5c0, 8)` | Direct copy/assignment of a value |
| 10 | `0x604cb4` | **COPY** | `(ram, 0xcdc5c8, 2)` | `(ram, 0xcdc5c8, 2)` | Direct copy/assignment of a value |
| 11 | `0x604cb4` | **COPY** | `(ram, 0xcdc728, 8)` | `(ram, 0xcdc728, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604c80 | — |
| stmt_0 | StmtNode | assignment | 0x604c94 | 0 |
| expr_1 | ExprNode | (ram, 0xcdc5c0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x604c98 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc5c8, 2) (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | call | 0x604ca0 | 2 |
| expr_5 | ExprNode | None (ram, 0x319ba0, 8), (unique, 0x10000009, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x604ca0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc5c0, 8) (ram, 0xcdc5c0, 8), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x604ca0 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc5c8, 2) (ram, 0xcdc5c8, 2), (const, 0x15, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x604ca0 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc728, 8) (ram, 0xcdc728, 8), (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x604ca0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcdc5d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x604cac | 7 |
| expr_15 | ExprNode | (ram, 0xcdc728, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x604cb4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x604cb4 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc5c0, 8) (ram, 0xcdc5c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x604cb4 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc5c8, 2) (ram, 0xcdc5c8, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x604cb4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc728, 8) (ram, 0xcdc728, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604c94 | (ram, 0xcdc5c0, 8) = copy((const, 0x0, 8)) | (ram, 0xcdc5c0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x604c98 | (ram, 0xcdc5c8, 2) = copy((const, 0x0, 2)) | (ram, 0xcdc5c8, 2) | (const, 0x0, 2) | inferred |
| 2 | 0x604ca0 | (ram, 0x319ba0, 8)((unique, 0x10000009, 8)) |  | (ram, 0x319ba0, 8), (unique, 0x10000009, 8) | inferred |
| 3 | 0x604ca0 | (ram, 0xcdc5c0, 8) = indirect((ram, 0xcdc5c0, 8), (const, 0x15, 4)) | (ram, 0xcdc5c0, 8) | (ram, 0xcdc5c0, 8), (const, 0x15, 4) | inferred |
| 4 | 0x604ca0 | (ram, 0xcdc5c8, 2) = indirect((ram, 0xcdc5c8, 2), (const, 0x15, 4)) | (ram, 0xcdc5c8, 2) | (ram, 0xcdc5c8, 2), (const, 0x15, 4) | inferred |
| 5 | 0x604ca0 | (ram, 0xcdc728, 8) = indirect((ram, 0xcdc728, 8), (const, 0x15, 4)) | (ram, 0xcdc728, 8) | (ram, 0xcdc728, 8), (const, 0x15, 4) | inferred |
| 6 | 0x604ca0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5d0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcdc5d0, 8) | inferred |
| 7 | 0x604cac | (ram, 0xcdc728, 8) = copy((const, 0x0, 8)) | (ram, 0xcdc728, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x604cb4 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x604cb4 | (ram, 0xcdc5c0, 8) = copy((ram, 0xcdc5c0, 8)) | (ram, 0xcdc5c0, 8) | (ram, 0xcdc5c0, 8) | inferred |
| 10 | 0x604cb4 | (ram, 0xcdc5c8, 2) = copy((ram, 0xcdc5c8, 2)) | (ram, 0xcdc5c8, 2) | (ram, 0xcdc5c8, 2) | inferred |
| 11 | 0x604cb4 | (ram, 0xcdc728, 8) = copy((ram, 0xcdc728, 8)) | (ram, 0xcdc728, 8) | (ram, 0xcdc728, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604c80\n0x604cb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604c80 | 0x604cb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604c80\n0x604cb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604c80 | 0x604cb7 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319ba0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CUserDisplay` | `0x327090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `COnscreenTimer` | `0x319ba0` | `0x604ca0` | No | Yes | Init |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9448f8` | — | — | DATA | No | Yes |
| `0x32709c` | CUserDisplay::Init | CUserDisplay | COMPUTED_CALL | Yes | Yes |
| `0x879a80` | — | — | INDIRECTION | No | Yes |
| `0x8d4ac0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CUserDisplay::Init | CUserDisplay | WRITE | Yes | Yes |

## Class Context: `CUserDisplay`

```mermaid
classDiagram
    class CUserDisplay {
        undefined ?
        Init()
        Process()
        Init()
        Process()
    }
    note "No inheritance relations found"
```

