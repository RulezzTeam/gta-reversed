# Function: `EnablePrim`

> **Qualified Name:** `FxSystem_c::EnablePrim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d380` |
| **Signature** | `void EnablePrim(FxSystem_c * this, int32 primId, bool8 on)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d380` .. `0x31d38f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d380
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void EnablePrim(FxSystem_c * this, int32 primId, bool8 on)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EnablePrim @ 0x53f610 | FxSystem_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall FxSystem_c::EnablePrim(FxSystem_c *this,int32 primId,bool8 on)

{
  EnablePrim(this,primId,on);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d38c` | **CALL** | `` | `(ram, 0x53f610, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31d38c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| on | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| primId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |
| on | typedef bool8 uchar | 1 |
| primId | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d380 | — |
| stmt_0 | StmtNode | call | 0x31d38c | 0 |
| expr_1 | ExprNode | None (ram, 0x53f610, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d38c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d38c | (ram, 0x53f610, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x53f610, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31d38c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d380\n0x31d38c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d380 | 0x31d38c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d380\n0x31d38f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d380 | 0x31d38f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |
| parameter | on | typedef bool8 uchar |
| parameter | primId | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnablePrim["EnablePrim"]
    DoHeliDustEffect_caller["DoHeliDustEffect"]
    DoHeliDustEffect_caller --> EnablePrim
    AddDebris_caller["AddDebris"]
    AddDebris_caller --> EnablePrim
    EnablePrim_callee["EnablePrim"]
    EnablePrim -->|"call"| EnablePrim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoHeliDustEffect` | `CAutomobile` | `0x780db0` |
| `AddDebris` | `Fx_c` | `0x534e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EnablePrim` | `FxSystem_c` | `0x53f610` | `0x31d38c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x534fec` | Fx_c::AddDebris | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534ffc` | Fx_c::AddDebris | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53500c` | Fx_c::AddDebris | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53501c` | Fx_c::AddDebris | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53502c` | Fx_c::AddDebris | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781080` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781090` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7810a0` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781108` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781124` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781134` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781144` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | FxSystem_c::EnablePrim | FxSystem_c | DATA | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

