# Function: `AffectsPed`

> **Qualified Name:** `CEventGotKnockedOverByCar::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54b110` |
| **Signature** | `bool AffectsPed(CEventGotKnockedOverByCar * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGotKnockedOverByCar` |
| **Class** | `CEventGotKnockedOverByCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x54b110` .. `0x54b153` |

## Function Metadata

**Comment:**

Events.cpp:6884
DWARF DIE: 7bec19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventGotKnockedOverByCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54b110
 * Qualified namespace: CEventGotKnockedOverByCar
 * Class / struct (namespace): CEventGotKnockedOverByCar
 * Signature: bool AffectsPed(CEventGotKnockedOverByCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: bool | bool
 * TYPE: CEventGotKnockedOverByCar * | CEventGotKnockedOverByCar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6884
   DWARF DIE: 7bec19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventGotKnockedOverByCar * this, CPed * pPed) */

bool __thiscall CEventGotKnockedOverByCar::AffectsPed(CEventGotKnockedOverByCar *this,CPed *pPed)

{
  bool bVar1;
  
  if ((this->m_pVehicle != (CVehicle *)0x0) && (bVar1 = CPed::IsPlayer(pPed), !bVar1)) {
    bVar1 = CPed::IsAlive(pPed);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54b11c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54b11c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54b124` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x54b124` | **CBRANCH** | `` | `(ram, 0x54b134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54b12c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x54b130` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 6 | `0x54b130` | **CBRANCH** | `` | `(ram, 0x54b144, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x54b140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x54b140` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x54b150` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x54b150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x54b150` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 26 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 52 | 80 | 28 |
| this | (register, 0x4000, 8) | ? | — | 109 | 109 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 52 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGotKnockedOverByCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54b110 | — |
| block_1 | BlockNode | B1 | 0x54b128 | — |
| block_2 | BlockNode | B2 | 0x54b144 | — |
| block_3 | BlockNode | B3 | 0x54b134 | — |
| stmt_0 | StmtNode | load | 0x54b11c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54b11c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54b124 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x54b124 | 3 |
| expr_7 | ExprNode | None (ram, 0x54b134, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x54b12c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54b130 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x54b130 | 6 |
| expr_13 | ExprNode | None (ram, 0x54b144, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | return | 0x54b140 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x54b140 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | call | 0x54b150 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | return | 0x54b150 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x54b150 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54b11c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54b11c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x54b124 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54b124 | if ((unique, 0x31600, 1)) goto (ram, 0x54b134, 1) |  | (ram, 0x54b134, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x54b12c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x54b130 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 6 | 0x54b130 | if ((unique, 0x30c00, 1)) goto (ram, 0x54b144, 1) |  | (ram, 0x54b144, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x54b140 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x54b140 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x54b150 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x54b150 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x54b150 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x54b110\n0x54b124"]
    BB1["Block 1\n0x54b128\n0x54b130"]
    BB2["Block 2\n0x54b144\n0x54b150"]
    BB3["Block 3\n0x54b134\n0x54b140"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54b110 | 0x54b124 | 0 | 2 |
| 1 | 0x54b128 | 0x54b130 | 1 | 2 |
| 2 | 0x54b144 | 0x54b150 | 1 | 0 |
| 3 | 0x54b134 | 0x54b140 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x54b110\n0x54b127"]
    BB1["Block 1\n0x54b128\n0x54b133"]
    BB2["Block 2\n0x54b134\n0x54b143"]
    BB3["Block 3\n0x54b144\n0x54b153"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54b110 | 0x54b127 | 6 |
| 1 | 0x54b128 | 0x54b133 | 3 |
| 2 | 0x54b134 | 0x54b143 | 4 |
| 3 | 0x54b144 | 0x54b153 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGotKnockedOverByCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x54b12c` | No | Yes | IsPlayer |
| `IsAlive` | `CPed` | `0x326350` | `0x54b150` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874878` | — | — | INDIRECTION | No | Yes |
| `0x8c0678` | — | — | DATA | No | Yes |
| `0x92e430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventGotKnockedOverByCar::AffectsPed | CEventGotKnockedOverByCar | WRITE | Yes | Yes |

## Class Context: `CEventGotKnockedOverByCar`

```mermaid
classDiagram
    class CEventGotKnockedOverByCar {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicle
        CEventGotKnockedOverByCar()
        ~CEventGotKnockedOverByCar()
        CEventGotKnockedOverByCar()
        virtual ~CEventGotKnockedOverByCar()
        virtual ~CEventGotKnockedOverByCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e3f0`
