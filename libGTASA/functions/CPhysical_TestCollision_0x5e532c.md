# Function: `TestCollision`

> **Qualified Name:** `CPhysical::TestCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e532c` |
| **Signature** | `bool TestCollision(CPhysical * this, bool bApplySpeed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x5e532c` .. `0x5e5437` |

## Function Metadata

**Comment:**

Physical.cpp:1765
DWARF DIE: a2e676
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TestCollision(CPhysical * this, bool bApplySpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e532c
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool TestCollision(CPhysical * this, bool bApplySpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 */
// (no decompiler output)

```

## Call Graph

### Callees (Function.getCalledFunctions)

| Callee | Owner / Namespace | Address | Thunk? | External? |
| --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320cc0` | Yes | No |
| `~CMatrix` | `CMatrix` | `0x320820` | Yes | No |
| `CheckCollision` | `CPhysical` | `0x5e2e30` | No | No |
| `operator=` | `CMatrix` | `0x323730` | Yes | No |
| `ApplySpeed` | `CPhysical` | `0x5e1300` | No | No |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
