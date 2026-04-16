# Function: `CTaskInteriorShopKeeper`

> **Qualified Name:** `CTaskInteriorShopKeeper::CTaskInteriorShopKeeper`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a2b0` |
| **Signature** | `void CTaskInteriorShopKeeper(CTaskInteriorShopKeeper * this, InteriorGroup_c * pInteriorGroup, bool8 isSetup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorShopKeeper` |
| **Class** | `CTaskInteriorShopKeeper` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a2b0` .. `0x31a2bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a2b0
 * Qualified namespace: CTaskInteriorShopKeeper
 * Class / struct (namespace): CTaskInteriorShopKeeper
 * Signature: void CTaskInteriorShopKeeper(CTaskInteriorShopKeeper * this, InteriorGroup_c * pInteriorGroup, bool8 isSetup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskInteriorShopKeeper @ 0x741384 | CTaskInteriorShopKeeper
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: CTaskInteriorShopKeeper * | CTaskInteriorShopKeeper
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskInteriorShopKeeper::CTaskInteriorShopKeeper
          (CTaskInteriorShopKeeper *this,InteriorGroup_c *pInteriorGroup,bool8 isSetup)

{
  CTaskInteriorShopKeeper(this,pInteriorGroup,isSetup);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a2bc` | **CALL** | `` | `(ram, 0x741384, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a2bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInteriorGroup | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| isSetup | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInteriorGroup | InteriorGroup_c * | 1 |
| this | CTaskInteriorShopKeeper * | 1 |
| isSetup | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a2b0 | — |
| stmt_0 | StmtNode | call | 0x31a2bc | 0 |
| expr_1 | ExprNode | None (ram, 0x741384, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a2bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a2bc | (ram, 0x741384, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x741384, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a2bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a2b0\n0x31a2bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a2b0 | 0x31a2bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a2b0\n0x31a2bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a2b0 | 0x31a2bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInteriorGroup | InteriorGroup_c * |
| parameter | this | CTaskInteriorShopKeeper * |
| parameter | isSetup | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x741384, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskInteriorShopKeeper["CTaskInteriorShopKeeper"]
    SetupShopPeds_caller["SetupShopPeds"]
    SetupShopPeds_caller --> CTaskInteriorShopKeeper
    CTaskInteriorShopKeeper_callee["CTaskInteriorShopKeeper"]
    CTaskInteriorShopKeeper -->|"call"| CTaskInteriorShopKeeper_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskInteriorShopKeeper` | `CTaskInteriorShopKeeper` | `0x741384` | `0x31a2bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6318f0` | InteriorGroup_c::SetupShopPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskInteriorShopKeeper::CTaskInteriorShopKeeper | CTaskInteriorShopKeeper | DATA | Yes | Yes |

## Class Context: `CTaskInteriorShopKeeper`

```mermaid
classDiagram
    class CTaskInteriorShopKeeper {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskInteriorShopKeeper()
        CTaskInteriorShopKeeper()
        virtual ~CTaskInteriorShopKeeper()
        virtual ~CTaskInteriorShopKeeper()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939e30`
