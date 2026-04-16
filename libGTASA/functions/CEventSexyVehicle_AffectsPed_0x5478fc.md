# Function: `AffectsPed`

> **Qualified Name:** `CEventSexyVehicle::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5478fc` |
| **Signature** | `bool AffectsPed(CEventSexyVehicle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventSexyVehicle` |
| **Class** | `CEventSexyVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5478fc` .. `0x547937` |

## Function Metadata

**Comment:**

Events.cpp:4340
DWARF DIE: 7b7b33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventSexyVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5478fc
 * Qualified namespace: CEventSexyVehicle
 * Class / struct (namespace): CEventSexyVehicle
 * Signature: bool AffectsPed(CEventSexyVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEventSexyVehicle * | CEventSexyVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4340
   DWARF DIE: 7b7b33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventSexyVehicle * this, CPed * pPed) */

bool __thiscall CEventSexyVehicle::AffectsPed(CEventSexyVehicle *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = CPed::IsAlive(pPed);
  if (bVar1) {
    bVar1 = this->m_pSexyVehicle != (CVehicle *)0x0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x547910` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x547914` | **CBRANCH** | `` | `(ram, 0x547928, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x547918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x547918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54791c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x547924` | **BRANCH** | `` | `(ram, 0x54792c, 1)` | Unconditional jump to target address |
| 6 | `0x547928` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x54792c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x547934` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x547934` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x108, 1) | ? | — | 32 | 90 | 58 |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 24 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 78 | 90 | 12 |
| bVar1 | (register, 0x4000, 1) | ? | — | 90 | 91 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |
| this | (register, 0x4000, 8) | ? | — | 96 | 96 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventSexyVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x54792c | COPY@0x547934 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 25 | Edges: 24

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5478fc | — |
| block_1 | BlockNode | B1 | 0x547928 | — |
| block_2 | BlockNode | B2 | 0x547918 | — |
| block_3 | BlockNode | B3 | 0x54792c | — |
| stmt_0 | StmtNode | call | 0x547910 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x547914 | 1 |
| expr_3 | ExprNode | None (ram, 0x547928, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x547918 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x547918 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54791c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x547924 | 5 |
| expr_11 | ExprNode | None (ram, 0x54792c, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x547928 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x54792c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | return | 0x547934 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x547934 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x547910 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x547914 | if ((register, 0x4000, 1)) goto (ram, 0x547928, 1) |  | (ram, 0x547928, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x547918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x547918 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x54791c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x547924 | branch((ram, 0x54792c, 1)) |  | (ram, 0x54792c, 1) | inferred |
| 6 | 0x547928 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x54792c | (register, 0x4000, 1) = phi((register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 8 | 0x547934 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x547934 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5478fc\n0x547914"]
    BB1["Block 1\n0x547928\n0x547928"]
    BB2["Block 2\n0x547918\n0x547924"]
    BB3["Block 3\n0x54792c\n0x547934"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5478fc | 0x547914 | 0 | 2 |
| 1 | 0x547928 | 0x547928 | 1 | 1 |
| 2 | 0x547918 | 0x547924 | 1 | 1 |
| 3 | 0x54792c | 0x547934 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5478fc\n0x547917"]
    BB1["Block 1\n0x547918\n0x547927"]
    BB2["Block 2\n0x547928\n0x54792b"]
    BB3["Block 3\n0x54792c\n0x547937"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5478fc | 0x547917 | 7 |
| 1 | 0x547918 | 0x547927 | 4 |
| 2 | 0x547928 | 0x54792b | 1 |
| 3 | 0x54792c | 0x547937 | 3 |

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
| parameter | pPed | CPed * |
| parameter | this | CEventSexyVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x547910` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8744e0` | — | — | INDIRECTION | No | Yes |
| `0x8bf950` | — | — | DATA | No | Yes |
| `0x92d8a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventSexyVehicle::AffectsPed | CEventSexyVehicle | WRITE | Yes | Yes |

## Class Context: `CEventSexyVehicle`

```mermaid
classDiagram
    class CEventSexyVehicle {
        CEvent super_CEvent
        CVehicle * m_pSexyVehicle
        CEventSexyVehicle()
        ~CEventSexyVehicle()
        CEventSexyVehicle()
        virtual ~CEventSexyVehicle()
        virtual ~CEventSexyVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d868`
