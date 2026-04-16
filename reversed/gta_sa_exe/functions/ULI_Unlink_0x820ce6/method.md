# Function: `Unlink`

> **Qualified Name:** `ULI::Unlink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x820ce6` |
| **Signature** | `void Unlink(ULI * this)` |
| **Return Type** | `void` |
| **Namespace** | `ULI` |
| **Class** | `ULI` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: void __thiscall ULI::Unlink(void)

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | ULI * | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x820ce6\n0x820cf2"]
    BB1["Block 1\n0x820cf2\n0x820cf2"]
    BB2["Block 2\n0x820cf4\n0x820cf8"]
    BB3["Block 3\n0x820cfa\n0x820cff"]
    BB4["Block 4\n0x820d01\n0x820d03"]
    BB5["Block 5\n0x820d05\n0x820d07"]
    BB6["Block 6\n0x820d09\n0x820d09"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x820ce6 | 0x820cf2 | 0 | 1 |
| 1 | 0x820cf2 | 0x820cf2 | 2 | 2 |
| 2 | 0x820cf4 | 0x820cf8 | 1 | 2 |
| 3 | 0x820cfa | 0x820cff | 1 | 1 |
| 4 | 0x820d01 | 0x820d03 | 1 | 2 |
| 5 | 0x820d05 | 0x820d07 | 2 | 1 |
| 6 | 0x820d09 | 0x820d09 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `pUVar1` | local | 1 |
| `pUVar3` | local | 3 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ULI * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003b, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Unlink["Unlink"]
    _scalar_deleting_destructor__caller["`scalar_deleting_destructor'"]
    _scalar_deleting_destructor__caller --> Unlink
    FUN_008210cd_caller["FUN_008210cd"]
    FUN_008210cd_caller --> Unlink
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| ``scalar_deleting_destructor'` | `ULI` | `0x821001` |
| `FUN_008210cd` | `—` | `0x8210cd` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821004` | ULI::`scalar_deleting_destructor' | ULI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821178` | FUN_008210cd | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9abe0` | — | ULI::Unlink | ULI | READ | Yes | Yes |

## Class Context: `ULI`

```mermaid
classDiagram
    class ULI {
        Unlink()
        `scalar_deleting_destructor'()
    }
    note "No inheritance relations found"
```

